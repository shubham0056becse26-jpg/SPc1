/*Reverse Each Word of a Sentence 
Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separated by single spaces.

Input Format

A single line containing a sentence. Words are separated by exactly one space, with no leading or trailing spaces.
Output Format

The sentence with every word reversed.
Constraints

1 ≤ length of sentence ≤ 200
Sample Input

Hello World
Sample Output

olleH dlroW*/
#include <stdio.h>

int main() {
    char word[205];
    int count = 0;
    char c;

    while ((c = getchar()) != EOF) {
        if (c == ' ' || c == '\n') {
      
            for (int i = count - 1; i >= 0; i--) {
                putchar(word[i]);
            }
          
            putchar(c);
            count = 0;

            if (c == '\n') {
                break;
            }
        } else {
            word[count] = c;
            count++;
        }
    }

    
    for (int i = count - 1; i >= 0; i--) {
        putchar(word[i]);
    }

    return 0;
}

