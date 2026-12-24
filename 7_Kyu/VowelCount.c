// https://www.codewars.com/kata/54ff3102c1bad923760001f3/c

/*
Return the number (count) of vowels in the given string.

We will consider a, e, i, o, u as vowels for this Kata (but not y).

The input string will only consist of lower case letters and/or spaces.
*/

#include <stddef.h>

bool is_vowel(char c) {
    if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') return true;
    return false;
}

size_t get_count(const char *s) {
    size_t count = 0;
    for (int i = 0; *(s + i) != '\0'; i++) {
        if (is_vowel(*(s + i))) {
            count++;
        }
    }
    return count;
}