#include "myutils.h"
#include <ctype.h>

void my_toupper(char *str) {
    if (!str) return;
    for (int i = 0; str[i] != '\0'; ++i) {
        str[i] = (char) toupper((unsigned char) str[i]);
    }
}
