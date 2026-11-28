// https://www.codewars.com/kata/57a0556c7cb1f31ab3000ad7/train/c
//
// Write a function which converts the input string to uppercase.
//
// 1st Solution
#include <stddef.h>

char *makeUpperCase(char *string) {
    if (string == NULL) {
        return NULL;
    }

    int index = 0;
    while (*(string + index) != '\0') {
        index++;
    }

    for (int i = 0; i < index; i++) {
        if (*(string + i) >= 'a' && *(string + i) <= 'z') {
            *(string + i) = *(string + i) - 32;
        }
    }

    return string;
}
// 2nd Solution
#include <stddef.h>

char *makeUpperCase(char *string) {
    if (string == NULL) {
        return NULL;
    }

    for (char *i = string; *i != '\0'; i++) {
        if (*i >= 'a' && *i <= 'z') {
            *i = *i - 32;
        }
    }

    return string;
}
// 3nd Solution
#include <stddef.h>

char *makeUpperCase(char *string) {
    if (string == NULL) {
        return NULL;
    }

    for (char *i = string; *i != '\0'; i++) {
        if (*i >= 'a' && *i <= 'z') {
            *i = *i & ~0x20;
        }
    }

    return string;
}