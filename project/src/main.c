#include <stdio.h>
#include "myutils.h"

int main(void) {
    char s[] = "hello world";
    my_toupper(s);
    printf("Upper: %s\n", s);

    if (my_write_file("output.txt", s) == 0) {
        printf("Wrote output.txt successfully.\n");
    } else {
        printf("Failed to write file.\n");
    }
    return 0;
}
