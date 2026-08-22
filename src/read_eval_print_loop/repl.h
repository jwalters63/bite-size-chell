#ifndef BITE_SIZE_CHELL_REPL_H
#define BITE_SIZE_CHELL_REPL_H

/** @brief Maximum number of characters allowed in the input buffer, including the null terminator. */
#define MAX_CHAR_COUNT 10

/**
 * @brief Starts the Read, Eval, Print Loop of the shell.
 *
 * Reads and processes commands in a loop until EOF or a fatal error occurs.
 * On each iteration, delegates overflow detection to flush_string_overflow()
 * and line-ending removal to sanitize_string().
 *
 * @return OK (0) on clean EOF (Ctrl+D). ERR_FGETS_FAIL (300) if fgets() fails
 *         for a reason other than EOF. Propagates any non-OK status returned
 *         by sanitize_string().
 */
int repl(void);

#endif //BITE_SIZE_CHELL_REPL_H