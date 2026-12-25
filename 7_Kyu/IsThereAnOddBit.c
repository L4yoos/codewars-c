// https://www.codewars.com/kata/5d6f49d85e45290016bf4718/c

/*
Return true when any odd bit of x equals 1; false otherwise.

Assume that:

x is an unsigned, 32-bit integer;
the bits are zero-indexed (the least significant bit is position 0)
Examples
  2  -->  1 (true) because at least one odd bit is 1 (2 = 0b10)
  5  -->  0 (false) because none of the odd bits are 1 (5 = 0b101)
170  -->  1 (true) because all of the odd bits are 1 (170 = 0b10101010)
*/

#include <stdbool.h>
#include <inttypes.h>

//1st Solution
bool any_odd(uint32_t x) {
    int binary[sizeof(x) * 8];
    int i = 0;

    while (x > 0) {
        binary[i] = x % 2;
        x /= 2;
        i++;
    }

    for (int j = i - 1; j >= 0; j--) {
        if (j % 2 == 1 && binary[j] == 1) {
            return true;
        }
    }

    return false;
}