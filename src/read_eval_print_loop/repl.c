#include <stdio.h>

#include "repl.h"
#include "../utils/shell_status.h"
#include "../utils/str_sanitizer.h"

int repl(void) {
    char arg_buffer[MAX_CHAR_COUNT];

    while (1) {
        int shell_status = 0;

        fputs("chell$-> ", stdout);
        fflush(stdout);                                             // flush in case the terminal awaits for a line jump

        if (fgets(arg_buffer, MAX_CHAR_COUNT, stdin) == NULL) {
            break;
        }

        shell_status = sanitize_string(arg_buffer);                                // remove line jumps from the string
    }

    if (feof(stdin)) {
        return OK;
    }

    fputs("[ERROR] fgets returned NULL", stderr);
    return ERR_FGETS_FAIL;
}