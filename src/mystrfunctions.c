#include "../include/mystrfunctions.h"

// Returns length of string s
int mystrlen(const char* s) {
    int len = 0;
    while(s[len] != '\0') len++;
    return len;
}

// Copies src to dest, returns number of chars copied
int mystrcpy(char* dest, const char* src) {
    int i = 0;
    while(src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
    return i;
}

// Copies first n characters of src to dest
int mystrncpy(char* dest, const char* src, int n) {
    int i = 0;
    for(; i < n && src[i] != '\0'; i++)
        dest[i] = src[i];
    for(; i < n; i++)
        dest[i] = '\0';
    return i;
}

// Concatenates src to end of dest
int mystrcat(char* dest, const char* src) {
    int i = 0, j = 0;
    while(dest[i] != '\0') i++;
    while(src[j] != '\0') {
        dest[i++] = src[j++];
    }
    dest[i] = '\0';
    return i;
}
