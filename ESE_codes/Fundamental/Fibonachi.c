#include <stdio.h>

// Returns ONLY the n-th number
int fib_recursive(int n) {
    if (n <= 1) return n;
    return fib_recursive(n - 1) + fib_recursive(n - 2);
}

// Returns the SUM of all numbers from 0 to n
long long fib_iterative_sum(int n) {
    long long first = 0, second = 1, next;
    long long total_sum = 0;

    // Running to <= n to match the recursive "index"
    for (int i = 0; i <= n; i++) {
        if (i <= 1) {
            next = i;
        } else {
            next = first + second;
            first = second;
            second = next;
        }
        total_sum += next;
        printf("%lld ", next); 
    }
    printf("\n");
    return total_sum;
}

int main() {
    int n = 5;

    // This gives you the 5th number (5)
    int val = fib_recursive(n);
    printf("Recursive (Value at index %d): %d\n", n, val);

    // This gives you the sum (0+1+1+2+3+5 = 12)
    long long sum = fib_iterative_sum(n);
    printf("Iterative (Sum up to index %d): %lld\n", n, sum);

    return 0;
}

int main() {
    int n;
    printf("Enter the n number ");
    scanf("%d",&n);

    //Recursion
    int result= fiboniachi(n);
    printf("Recursion --> Fibonachi sum: %d \n", result);

    //Using  FORloop
    int result2= fibo(n);
    printf("Iterative --> Fibonachi sum: %d \n", result2);
    return 0;
}