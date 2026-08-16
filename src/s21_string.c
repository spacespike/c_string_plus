#include "s21_string.h"

void *s21_memchr (const void *str, int c, size_t n) {
    const unsigned char *s = str;
    for (int i = 0; i<n; i++){
        if (s[i] == (unsigned char)c){
            return (void*)(s+i);
        }
    }
    return NULL;
}

int s21_memcmp (const void *str1, const void *str2, size_t n) {
    const unsigned char *a = str1;
    const unsigned char *b = str2;
    for (size_t i = 0; i<n ; i++) {
        if (a[i] != b[i]){
            return a[i] - b[i];
        }
    }
    return 0;
}

void *s21_memcpy (void *dest, const void *src, size_t n) {
    unsigned char *a = dest;
    const unsigned char *b = src;
    for (size_t i = 0; i<n; i++) {
        a[i] = b[i];
    }
    a[n+1] = '\0';
}

void *s21_memset (void *str, int c, size_t n) {
    unsigned char *a = str;
    for (size_t i = 0; i<n; i++) {
        a[i] = (unsigned char)c;
    }
}

size_t s21_strlen (const char *str) {
    size_t i = 0;
    for (i; str[i] != '\0'; i++){

    }
    return i;
}

char *s21_strtok (char *str, const char *delim) {
    char *start_p = str;
    static char *curr_p;
    const char *del_p = delim;
    const char *del_p2 = del_p;
    if(str == NULL){
        start_p = curr_p;
    }
    char *p = start_p;
    
    for (; *start_p != '\0'; start_p++) {
        del_p = del_p2;
        for (; *del_p !='\0'; del_p++) {
            if (*start_p == *del_p) {
                *start_p = '\0';  
                curr_p = start_p+1;
                return p;
            }
            if (*(start_p+1) == '\0') {
                curr_p = start_p+1;
                return p;
            }
        }
    }
    return NULL;
}
