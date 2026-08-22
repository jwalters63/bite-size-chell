#ifndef BITE_SIZE_CHELL_STATUS_H
#define BITE_SIZE_CHELL_STATUS_H

/**
 * @brief Exit/return status codes shared across all shell modules.
 *
 * Ranges are reserved by category to make new codes easy to place and
 * to avoid collisions as the shell grows: 0 for success, 1xx reserved
 * for system messages, 2xx for warnings (recoverable, loop continues),
 * 3xx for errors (fatal, loop terminates).
 */
typedef enum {
    OK = 0,

    // system messages

    // warnings
    WARN_TOO_MANY_CHARS = 200,
    WARN_EARLY_EOF = 201,

    // errors
    ERR_FGETS_FAIL = 300,
    ERR_NULL_PTR = 301
} shell_status;

#endif //BITE_SIZE_CHELL_STATUS_H