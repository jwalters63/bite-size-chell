#ifndef BITE_SIZE_CHELL_STR_SANITIZER_H
#define BITE_SIZE_CHELL_STR_SANITIZER_H

/**
 * @brief Strips trailing newline/carriage-return characters from a string in place.
 *
 * Truncates the string at the first '\n' or '\r' found, handling both Unix
 * (LF) and Windows (CRLF) line endings. Does not perform any other
 * normalization (e.g. whitespace collapsing) — scope is limited to
 * line-ending removal only.
 *
 * @param string The null-terminated string to modify in place.
 *
 * @return OK (0) on success. ERR_NULL_PTR (301) if string is NULL.
 */
int sanitize_string(char *string);

#endif //BITE_SIZE_CHELL_STR_SANITIZER_H