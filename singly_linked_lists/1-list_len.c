#include "lists.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stddef.h>
/**
 * list_len - prints list
 * @h: pointer
 *
 * Return: number of nodes
 */
size_t list_len(const list_t *h)
{
size_t i;
const list_t *current;
i = 0;
current = h;
while (current != NULL)
{
i++;
current = current->next;
}
return (i);
}

