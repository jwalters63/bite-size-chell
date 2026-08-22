#include <stdio.h>
#include <string.h>

#include "repl.h"
#include "../utils/shell_status.h"
#include "../utils/str_sanitizer.h"
#include "../utils/str_flush_overflow.h"

int repl(void) {
    char raw_arg_buffer[MAX_CHAR_COUNT];                            // small project, doesn't need dynamic memory... yet
    shell_status status = OK;

    while (1) {
        fputs("chell$-> ", stdout);
        fflush(stdout);                                             // flush in case the terminal awaits for a line jump

        if (fgets(raw_arg_buffer, MAX_CHAR_COUNT, stdin) == NULL) {
            if (feof(stdin)) {
                return OK;
            }
            return ERR_FGETS_FAIL;
        }

        status = flush_string_overflow(raw_arg_buffer);

        if (feof(stdin)) {
            clearerr(stdin);
        }

        if (status == WARN_TOO_MANY_CHARS) {
            fputs("[chell:WARN] Too much characters, please shorten your prompt!\n", stderr);
            continue;
        }

        if (status != OK) {
            return status;
        }

        status = sanitize_string(raw_arg_buffer);                  // remove line jumps from the string

        if (status != OK) {
            return status;
        }

        printf("%s\n", raw_arg_buffer);
    }
}