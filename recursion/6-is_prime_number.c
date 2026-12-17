#include "main.h"
/**
 * _sqrt_recursion - natural square root of a number
 * @n: integer
 * check_prime - checks for prime number
 * @divisor: number being divised
 * Return: 1 and 0 and divisor
 */
int check_prime(int n, int divisor)
{
if (divisor == n)
{
return (1);
}
if (n % divisor == 0)
{
return (0);
}
return (check_prime(n, divisor + 1));
}
int is_prime_number(int n)
{
if (n <= 1)
{
return (0);
}
return (check_prime(n, 2));
}
