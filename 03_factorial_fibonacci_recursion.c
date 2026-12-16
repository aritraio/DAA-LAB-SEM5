/* Q3. Generate Factorial and Fibonacci Series using Recursion */
#include <stdio.h>

long long factorial(int n) {
    if (n <= 1) {
        return 1;
    }
    return n * factorial(n - 1);
}

int fibonacci(int n) {
    if (n <= 1) {
        return n;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main(void) {
    int factNum = 5;
    int fibTerms = 8;

    printf("Factorial of %d = %lld\n", factNum, factorial(factNum));

    printf("Fibonacci series (%d terms): ", fibTerms);
    for (int i = 0; i < fibTerms; i++) {
        printf("%d ", fibonacci(i));
    }
    printf("\n");
    return 0;
}

/*
Sample Output:
Factorial of 5 = 120
Fibonacci series (8 terms): 0 1 1 2 3 5 8 13 
*/
