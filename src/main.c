#include <stdio.h>
#include <stdlib.h>
#include "../include/mystrfunctions.h"
#include "../include/myfilefunctions.h"

int main(void) {
    printf("--- Testing String Functions ---\n");
    char a[100] = "Hello";
    char b[100] = " World!";
    printf("mystrlen(a) = %d\n", mystrlen(a));
    mystrcat(a, b);
    printf("after mystrcat: %s\n", a);

    printf("\n--- Testing File Functions ---\n");
    FILE* f = fopen("test.txt", "w+");
    fprintf(f, "hello world\nthis is a test\nworld is here\n");
    rewind(f);

    int l, w, c;
    wordCount(f, &l, &w, &c);
    printf("Lines=%d Words=%d Chars=%d\n", l, w, c);

    char** matches = NULL;
    int m = mygrep(f, "world", &matches);
    printf("mygrep found %d matches\n", m);
    for (int i = 0; i < m; i++) {
        printf("[%d] %s", i, matches[i]);
        free(matches[i]);   // free memory from strdup
    }
    free(matches);
    fclose(f);

    return 0;
}
