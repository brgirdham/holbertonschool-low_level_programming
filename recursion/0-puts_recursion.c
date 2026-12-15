#include "main.h"
/**
 * _puts_recursion - recursive string
 * @s: string to be printed
 * 
 * Return: VOID
 */
void _puts_recursion(char *s)
{
if (*s == '\0')
{
putchar('\n');
return;
}
else
{
putchar(*s);
s++;
_puts_recursion(s);
}
}
