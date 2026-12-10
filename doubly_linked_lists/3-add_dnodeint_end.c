#include "lists.h"
/**
 * add_dnodeint_end - adds node at the beginning of list
 * @head: pointer to a pointer the head of the list
 * @n: integer
 * Return: dlistint_t or NULL
 */
dlistint_t *add_dnodeint_end(dlistint_t **head, const int n)
{
dlistint_t *end, *current;
if (head == NULL)
{
return (NULL);
}
current = *head;
end = malloc(sizeof(*end));
if (end == NULL)
{
return (NULL);
}
if (*head == NULL)
{
end->n = n;
end->prev = NULL;
end->next = NULL;
*head = end;
return (end);
}
while (current->next != NULL)
{
current = current->next;
}
current->next = end;
end->prev = current;
end->next = NULL;
end->n = n;
return (end);
}
