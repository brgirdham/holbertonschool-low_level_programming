#include "main.h"
/**
 * _print_rev_recursion - prints string in reverse
 * @s: string to be printed
 *
 * Return: Nothing
 */
void _print_rev_recursion(char *s)
{
char t;
if (*s == '\0')
{
return;
}
t = *s;
s++;
_print_rev_recursion(s);
_putchar(t);
}
