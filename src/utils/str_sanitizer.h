//
// Created by jwalters on 8/18/26.
//

#ifndef BITE_SIZE_CHELL_STR_SANITIZER_H
#define BITE_SIZE_CHELL_STR_SANITIZER_H

/**
 * @brief Remove newlines from strings
 *
 * @param string
 *
 * @return Returns OK (0) if everything went well, returns ERR_NULL_PTR (302) if it recieves a NULL pointer.
 */

int sanitize_string(char *string);

#endif //BITE_SIZE_CHELL_STR_SANITIZER_H
