#include <string.h>

#include "str_sanitizer.h"
#include "shell_status.h"

int sanitize_string(char *string) {
    if (string == NULL) {
        return ERR_NULL_PTR;
    }

    string[strcspn(string, "\n\r")] = '\0';     // checks for NT-based systems or *NIX-based systems
    return OK;
}