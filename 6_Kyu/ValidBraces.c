// https://www.codewars.com/kata/5277c8a221e209d3f6000b56/c

/*
Write a function that takes a string of braces, and determines if the order of the braces is valid. It should return true if the string is valid, and false if it's invalid.

This Kata is similar to the Valid Parentheses Kata, but introduces new characters: brackets [], and curly braces {}. Thanks to @arnedag for the idea!

All input strings will be nonempty, and will only consist of parentheses, brackets and curly braces: ()[]{}.

What is considered Valid?
A string of braces is considered valid if all braces are matched with the correct brace.

Examples
"(){}[]"   =>  True
"([{}])"   =>  True
"(}"       =>  False
"[(])"     =>  False
"[({})](]" =>  False
*/

#include <stdbool.h>

bool valid_braces(const char *braces) {

    int length = 0;
    while (braces[length] != '\0') {
        length++;
    }

    char stack[length];
    int top = 0;

    for (int i = 0; braces[i] != '\0'; i++) {
        if (braces[i] == '(' || braces[i] == '[' || braces[i] == '{') {
            stack[top++] = braces[i];
        } else if (braces[i] == ')' || braces[i] == ']' || braces[i] == '}') {
            if (top == 0) {
                return false;
            }

            if (braces[i] == ')' && stack[top - 1] != '(') {
                return false;
            }
            if (braces[i] == ']' && stack[top - 1] != '[') {
                return false;
            }
            if (braces[i] == '}' && stack[top - 1] != '{') {
                return false;
            }

            if (stack[top - 1] == '(' || stack[top - 1] == '[' || stack[top - 1] == '{') {
                top--;
            }
        }
    }

    if (top != 0) {
        return false;
    }

    return true;
}