#include <string.h>
#include <stdio.h>

#include "str_chk_overflow.h"

shell_status check_string_overflow(const char *string) {
    char discard_buffer[DISCARD_BUFFER_SIZE];

    if (strcspn(string, "\n\r") == strlen(string)) {                            // if there's no \n then the string was truncated
        fgets(discard_buffer, DISCARD_BUFFER_SIZE, stdin);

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