#ifndef BITE_SIZE_CHELL_STATUS_H
#define BITE_SIZE_CHELL_STATUS_H

/**
 * @brief Represents the exit status codes for shell operations.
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
