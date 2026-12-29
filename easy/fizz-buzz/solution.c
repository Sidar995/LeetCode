#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char** fizzBuzz(int n, int* returnSize) {

    // Allocate memory for n character pointers
    char** answer = malloc(n * sizeof(char*));

    // Check memory allocation
    if (answer == NULL) {
        *returnSize = 0;
        return NULL;
    }

    // Set the number of elements being returned
    *returnSize = n;

    for (int i = 0; i < n; i++) {

        // Allocate memory for individual strings
        answer[i] = malloc(12 * sizeof(char));

        // Check memory allocation
        if (answer[i] == NULL) {
            for (int j = 0; j < i; j++) {
                free(answer[j]);
            }
            free(answer);
            *returnSize = 0;
            return NULL;
        }
        int num = i+1;
        if (num%3==0 && num%5==0) {
            strcpy(answer[i], "FizzBuzz");
        }


        else if(num%3==0) {
            strcpy(answer[i], "Fizz");
        }
        else if (num%5==0) {
            strcpy(answer[i], "Buzz");
        }
        else {
            sprintf(answer[i], "%d", num);
        }


        // Check divisibility by 5


        // Otherwise convert the integer into a string


    }

    return answer;
}
