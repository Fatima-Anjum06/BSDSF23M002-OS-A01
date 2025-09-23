#include "../include/mystrfunctions.h"

int mystrlen(const char* s) {
    if (!s) return 0;
    int len = 0;
    while (s[len] != '\0') ++len;
    return len;
}

int mystrcpy(char* dest, const char* src) {
    if (!dest || !src) return -1;
    int i = 0;
    while (src[i] != '\0') {
        dest[i] = src[i];
        ++i;
    }
    dest[i] = '\0';
    return i;
}

int mystrncpy(char* dest, const char* src, int n) {
    if (!dest || !src || n < 0) return -1;
    int i = 0;
    while (i < n && src[i] != '\0') {
        dest[i] = src[i];
        ++i;
    }
    dest[i] = '\0';
    return i;
}

int mystrcat(char* dest, const char* src) {
    if (!dest || !src) return -1;
    int dlen = 0;
    while (dest[dlen] != '\0') ++dlen;
    int i = 0;
    while (src[i] != '\0') {
        dest[dlen + i] = src[i];
        ++i;
    }
    dest[dlen + i] = '\0';
    return dlen + i;
}
