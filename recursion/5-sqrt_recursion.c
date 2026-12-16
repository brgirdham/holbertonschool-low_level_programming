#include "main.h"
/**
 * _sqrt_recursion - natural square root of a number
 * @n: integer
 * find_sqrt - finds the square root
 * @guess: guess
 * Return: -1, 0 and n!
 */
static int find_sqrt(int n, int guess)
{
if (guess * guess == n)
{
return (guess);
}
if (guess * guess > n)
{
return (-1);
}
return (find_sqrt(n, guess + 1));
}
int _sqrt_recursion(int n)
{
if (n < 0)
{
return (-1);
}
return (find_sqrt(n, 0));
}
