#ifndef BITE_SIZE_CHELL_STR_CHK_OVERFLOW_H
#define BITE_SIZE_CHELL_STR_CHK_OVERFLOW_H

#include "shell_status.h"

/** @brief the amount of characters the function clears the buffer by. */
#define DISCARD_BUFFER_SIZE 64

// todo: documentar
shell_status check_within_limits(const char *string);

/**
 * @param string
 *
 * Checks if the string is within the character limit
 *
 * @return OK (0) if the string is within the limit, WARN_TOO_MANY_CHARS (200) if the string exceeds the char limit
 */
shell_status check_string_overflow(const char *string);

#endif //BITE_SIZE_CHELL_STR_CHK_OVERFLOW_H
