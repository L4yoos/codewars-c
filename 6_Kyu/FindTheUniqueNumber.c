// https://www.codewars.com/kata/585d7d5adb20cf33cb000235/train/c

/*
There is an array with some numbers. All numbers are equal except for one. Try to find it!

finduniq((const float[]){1, 1, 1, 2, 1, 1}, 5); --> 2
finduniq((const float[]){0, 0, 0.55, 0, 0}, 5); --> 0.55
It’s guaranteed that array contains at least 3 numbers.

The tests contain some very huge arrays, so think about performance.

This is the first kata in series:

Find the unique number (this kata)
Find the unique string
Find The Unique
*/

#include <stddef.h>

float finduniq(const float nums[/* n */], size_t n) {
    float unique = 0.0f;

    if (nums[0] == nums[1] || nums[0] == nums[2]) {
        unique = nums[0];
    } else {
        unique = nums[1];
    }

    for (size_t i = 0; i < n; i++) {
        if (unique != nums[i]) {
            return nums[i];
        }
    }

    return 0.0f;
}