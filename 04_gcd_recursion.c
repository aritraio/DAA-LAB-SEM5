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
Algorithm (Euclidean GCD using Recursion):
1. Take two non-negative integers a and b.
2. Base Case: If b == 0, return a as the GCD.
3. Recursive Step: Otherwise, return gcd(b, a % b).
Time Complexity: O(log(min(a, b))), Space Complexity: O(log(min(a, b))).

Diagram (Euclidean Division Trace for 48 and 18):
  gcd(48, 18)   [48 % 18 = 12]
       |
       v
  gcd(18, 12)   [18 % 12 = 6]
       |
       v
  gcd(12, 6)    [12 % 6 = 0]
       |
       v
  gcd(6, 0) ---> returns 6

Sample Output:
Numbers: 48 and 18
GCD(48, 18) = 6
*/
