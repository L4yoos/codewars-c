// https://www.codewars.com/kata/57cebe1dc6fdc20c57000ac9/c

// Simple, given a string of words, return the length of the shortest word(s).
// String will never be empty and you do not need to account for different data types.

#include <sys/types.h>
#include <stddef.h>

//1st Solution
ssize_t find_short(const char *s) {
    if (*s == NULL) {
        return NULL;
    }

    int length = 0;
    int minLength = 9999;
    for (int i = 0; *(s + i) != '\0'; i++) {
        if (*(s + i) == ' ') {
            if (length < minLength) {
                minLength = length;
            }
            length = 0;
        } else {
            length++;
        }
    }

    if (length < minLength) {
        minLength = length;
    }

    return minLength;
}
