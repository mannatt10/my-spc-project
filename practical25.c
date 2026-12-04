#include <stdio.h>

// (a) function to calculate factorial
int factorial(int n)
{
    int i, fact = 1;

    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }
    return fact;
}

// (b) function to check prime number (returns 1 if prime, 0 if not)
int isPrime(int n)
{
    int i;

    if (n <= 1)
        return 0;

    for (i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

// (c) function to swap two numbers (using pointers)
void swap(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int num, x, y;

    // factorial
    printf("Enter a number for factorial: ");
    scanf("%d", &num);
    printf("Factorial of %d = %d\n", num, factorial(num));

    // prime
    printf("\nEnter a number to check prime: ");
    scanf("%d", &num);
    if (isPrime(num) == 1)
        printf("%d is a prime number\n", num);
    else
        printf("%d is not a prime number\n", num);

    // swap
    printf("\nEnter two numbers to swap: ");
    scanf("%d %d", &x, &y);
    printf("Before swap: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("After swap: x = %d, y = %d\n", x, y);

    return 0;
}