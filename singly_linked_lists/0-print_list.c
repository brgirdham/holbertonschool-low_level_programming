#include "lists.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stddef.h>
/**
 * print_list - prints list
 * @h: pointer
 *
 * Return: number of nodes
 */
size_t print_list(const list_t *h)
{
size_t i;
const list_t *current;
i = 0;
current = h;
while (current != NULL)
{
if (current->str == NULL)
{
printf("[%u] (nil)\n", current->len);
}
else
{
printf("[%u] %s\n", current->len, current->str);
i++;
current = current->next;
}
}
return (i);
}
