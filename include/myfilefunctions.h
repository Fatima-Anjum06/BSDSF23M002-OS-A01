#ifndef MYFILEFUNCTIONS_H
#define MYFILEFUNCTIONS_H

#include <stdio.h>

// Count lines, words, and chars in a file
int wordCount(FILE* file, int* lines, int* words, int* chars);

// Search for text in file, return array of matching lines
int mygrep(FILE* fp, const char* search_str, char*** matches);

#endif

