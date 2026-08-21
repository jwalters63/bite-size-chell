#include <string.h>
#include <stdio.h>

#include "str_chk_overflow.h"
#include "../read_eval_print_loop/repl.h"

shell_status check_within_limits(const char *string) {
    if (strlen(string) < (MAX_CHAR_COUNT-1)) {                                          // if there's no \n and the input
        return OK;                                                                      // is within limits, then it was an EOF
    }
    return WARN_TOO_MANY_CHARS;
}

shell_status check_string_overflow(const char *string) {
    if (check_within_limits(string) == OK) {
        if (feof(stdin)) {
            clearerr(stdin); // todo: no es urgente pero moverla pq es un checker, no deberia tener efectos secundarios
        }
        return OK;
    }

    char discard_buffer[DISCARD_BUFFER_SIZE];

    if (strcspn(string, "\n\r") == strlen(string)) {                            // if there's no \n and the input is longer
        fgets(discard_buffer, DISCARD_BUFFER_SIZE, stdin);                            // then the string was truncated

        if (discard_buffer[0] == '\n' && strlen(discard_buffer) == 1) {                 // edge case: the string barely is within limits
            return OK;                                                                  // but then the \n still is in the buffer, so flush it
        }                                                                               // but no biggie, no info is truly lost, just a single \n

        while (strcspn(discard_buffer, "\n\r") == strlen(discard_buffer)) {
            if (fgets(discard_buffer, DISCARD_BUFFER_SIZE, stdin) == NULL) {
                break;
            }
        }
        return WARN_TOO_MANY_CHARS;
    }

    return OK;
}