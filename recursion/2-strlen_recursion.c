#include "main.h"
/**
 * _puts_recursion - recursive string
 * @s: string to be printed
 *
 * Return: Nothing
 */
int _strlen_recursion(char *s)
{
if (*s == '\0')
{
return (0);
}
return (1 + _strlen_recursion(s + 1));
}
