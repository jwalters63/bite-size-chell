#include <stdio.h>

#include "repl.h"
#include "../utils/status.h"

int repl(void) {
    char arg_buffer[MAX_CHAR_COUNT];

    fputs("-> ", stdout);
    fflush(stdout);                                                     // flush in case of a terminal not printing until newline

    while (fgets(arg_buffer, sizeof(arg_buffer), stdin) != NULL) {    // if fgets returns NULL it's either EOF or a read error
        fputs("-> ", stdout);
        fflush(stdout);
    }

    if (feof(stdin)) {
        return OK;
    } else {
        return ERR_FGETS_FAIL;
    }
}