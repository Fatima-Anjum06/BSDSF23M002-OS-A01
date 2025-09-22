#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../include/myfilefunctions.h"

int wordCount(FILE* file, int* lines, int* words, int* chars) {
    if(!file) return -1;
    int l=0, w=0, c=0;
    char ch;
    while((ch = fgetc(file)) != EOF) {
        c++;
        if(ch == '\n') l++;
        if(ch == ' ' || ch == '\n' || ch == '\t') w++;
    }
    *lines = l;
    *words = w;
    *chars = c;
    return 0;
}

int mygrep(FILE* fp, const char* search_str, char*** matches) {
    if(!fp || !search_str) return -1;
    char line[1024];
    int count = 0;
    *matches = malloc(sizeof(char*) * 100); // max 100 matches for simplicity
    while(fgets(line, sizeof(line), fp)) {
        if(strstr(line, search_str)) {
            (*matches)[count] = strdup(line);
            count++;
        }
    }
    return count;
}
