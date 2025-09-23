#ifndef MYSTRFUNCTIONS_H
#define MYSTRFUNCTIONS_H

int mystrlen(const char* s);         // counts characters until '\0'
int mystrcpy(char* dest, const char* src); // copies src string to dest
int mystrncpy(char* dest, const char* src, int n); // copies up to n chars
int mystrcat(char* dest, const char* src); // appends src to dest

#endif
