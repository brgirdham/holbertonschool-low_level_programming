#include "lists.h"
/**
 * add_dnodeint - adds node at the beginning of list
 * @head: pointer to a pointer the head of the list
 * @n: integer
 * Return: dlistint_t or NULL
 */
dlistint_t *add_dnodeint(dlistint_t **head, const int n)
{
dlistint_t *new;
if (head == NULL)
{
return (NULL);
}
new = malloc(sizeof(*new));
if (new == NULL)
{
return (NULL);
}
new->prev = NULL;
new->n = n;
new->next = *head;
if (*head != NULL)
{
(*head)->prev = new;
}
*head = new;
return (new);
}
