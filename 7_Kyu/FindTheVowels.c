// https://www.codewars.com/kata/5680781b6b7c2be860000036/train/c

/*We want to know the index of the vowels in a given word, for example, there are two vowels in the word super (the second and fourth letters).
    So given a string "super", we should return a list of [2, 4].

    Some examples:
    Mmmm  => []
    Super => [2,4]
    Apple => [1,5]
    YoMama -> [1,2,4,6]
    NOTES
    Vowels in this context refers to: a e i o u y (including upper case)
    This is indexed from [1..n] (not zero indexed!)
*/

//1st Solution
#include <stddef.h>
#include <stdlib.h>

int is_vowel(char c) {
    switch (c) {
        case 'a': case 'e': case 'i': case 'o': case 'u': case 'y':
        case 'A': case 'E': case 'I': case 'O': case 'U': case 'Y':
            return 1;
        default:
            return 0;
    }
}

int *vowel_indices (const char *string, size_t *nb_vowels) {
    if (string == NULL || nb_vowels == NULL) {
        return NULL;
    }
    *nb_vowels = 0;

    for (size_t i = 0; *(string + i) != '\0'; i++) {
        char c = *(string + i);
        if (is_vowel(c)) {
            *(nb_vowels) += 1;
        }
    }

    int* result = malloc(*(nb_vowels) * sizeof(int));
    if (result == NULL) {
        *nb_vowels = 0;
        return NULL;
    }

    size_t index = 0;
    for (size_t i = 0; *(string + i) != '\0'; i++) {
        char c = *(string + i);
        if (is_vowel(c)) {
            *(result + index) = i + 1;
            index++;
        }
    }

    return result;
}

// 1st Solution
#include <stddef.h>
#include <stdlib.h>

int is_vowel(char c) {
    switch (c) {
        case 'a': case 'e': case 'i': case 'o': case 'u': case 'y':
        case 'A': case 'E': case 'I': case 'O': case 'U': case 'Y':
            return 1;
        default:
            return 0;
    }
}

int *vowel_indices (const char *string, size_t *nb_vowels) {
    if (string == NULL || nb_vowels == NULL) {
        return NULL;
    }
    char vowels[12] = {'a', 'e', 'i', 'o', 'u', 'y', 'A', 'E', 'I', 'O', 'U', 'Y'};

    *nb_vowels = 0;

    for (size_t i = 0; *(string + i) != '\0'; i++) {
        char c = *(string + i);
        for (size_t j = 0; j < 12; j++) {
            if (c == *(vowels + j)) {
                *(nb_vowels) += 1;
            }
        }
    }

    int* result = malloc(*(nb_vowels) * sizeof(int));
    if (result == NULL) {
        *nb_vowels = 0;
        return NULL;
    }

    size_t index = 0;
    for (size_t i = 0; *(string + i) != '\0'; i++) {
        char c = *(string + i);
        for (size_t j = 0; j < 12; j++) {
            if (c == vowels[j]) {
                *(result + index) = i + 1;
                index++;
            }
        }
    }

    return result;
}