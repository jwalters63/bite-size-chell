#ifndef BITE_SIZE_CHELL_REPL_H
#define BITE_SIZE_CHELL_REPL_H

/** @brief Maximum number of characters allowed in the input buffer. */
#define MAX_CHAR_COUNT 1024

/**
 * @brief Starts the Read, Eval, Print Loop of the shell.
 *
 * Reads commands until EOF.
 *
 * @return Returns OK (0) if everything is alright, it returns ERR_FGETS_FAIL (300) if there's an error.
 */
int repl(void);

#endif //BITE_SIZE_CHELL_REPL_H
