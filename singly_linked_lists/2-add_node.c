#include "lists.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stddef.h>
/**
 * add_node - Adds node to the head of the list
 * @head: pointer to a pointer of the head of the list
 * @str: string to be duplicated
 * Return: number of nodes
 */
list_t *add_node(list_t **head, const char *str)
{
list_t *p;
if (head == NULL)
{
return (NULL);
}
p = malloc(sizeof(list_t));
if (p == NULL)
{
return (NULL);
}
p->str = strdup(str);
if (p->str == NULL)
{
free(p);
return (NULL);
}
p->len = strlen(str);
p->next = *head;
*head = p;
return (p);
}
