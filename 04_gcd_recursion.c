/* Q4. Find GCD of Two Numbers using Recursion */
#include <stdio.h>

int gcd(int a, int b) {
    if (b == 0) {
        return a;
    }
    return gcd(b, a % b);
}

int main(void) {
    int a = 48, b = 18;
    printf("Numbers: %d and %d\n", a, b);
    printf("GCD(%d, %d) = %d\n", a, b, gcd(a, b));
    return 0;
}

/*
Sample Output:
Numbers: 48 and 18
GCD(48, 18) = 6
*/
