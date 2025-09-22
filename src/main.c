#include <stdio.h>
#include <stdlib.h>
#include "../include/mystrfunctions.h"
#include "../include/myfilefunctions.h"

int main() {
    char str1[100] = "Hello";
    char str2[100] = "World";
    printf("Length of str1: %d\n", mystrlen(str1));
    mystrcat(str1, str2);
    printf("Concatenated string: %s\n", str1);

    FILE* fp = fopen("test.txt", "r");
    if(fp) {
        int lines, words, chars;
        wordCount(fp, &lines, &words, &chars);
        printf("Lines: %d, Words: %d, Chars: %d\n", lines, words, chars);
        fclose(fp);
    }
    return 0;
}
