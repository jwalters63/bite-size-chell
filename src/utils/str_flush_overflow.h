#ifndef BITE_SIZE_CHELL_STR_FLUSH_OVERFLOW_H
#define BITE_SIZE_CHELL_STR_FLUSH_OVERFLOW_H

#include "shell_status.h"

/** @brief Size of the scratch buffer used to discard excess stdin input, in bytes. */
#define DISCARD_BUFFER_SIZE 64

/**
 * @brief Checks whether a line read via fgets() used its full capacity.
 *
 * A string at or near MAX_CHAR_COUNT-1 characters may indicate the line was
 * truncated by fgets() because it didn't fit, rather than ending naturally
 * with a newline. This function only inspects string length — it does not
 * read from stdin and has no side effects.
 *
 * @param string The line just read via fgets(), expected to still contain
 *               its trailing newline if one was captured.
 *
 * @return OK (0) if the string is shorter than the buffer limit (unlikely
 *         to be truncated). WARN_TOO_MANY_CHARS (200) if it reached the
 *         limit (may be truncated).
 */
shell_status check_within_limits(const char *string);

/**
 * @brief Detects and recovers from stdin overflow left by a truncated fgets() read.
 *
 * If check_within_limits() indicates the line may have been truncated, this
 * function reads and discards the remaining unread portion of the line from
 * stdin, so it doesn't leak into the next read. Distinguishes genuine overflow
 * from the edge case where the input landed exactly at the buffer limit and
 * only the trailing newline overflowed (which is not treated as an error).
 *
 * @param string The line just read via fgets().
 *
 * @return OK (0) if the string was within limits, or was exactly at the
 *         limit with nothing left to discard. WARN_TOO_MANY_CHARS (200) if
 *         genuine overflow was detected and discarded.
 *
 * @note Side effect: may consume and discard additional bytes from stdin. Also, may raise stdin's EOF flag while discarding.
 */
shell_status flush_string_overflow(const char *string);

#endif //BITE_SIZE_CHELL_STR_FLUSH_OVERFLOW_H