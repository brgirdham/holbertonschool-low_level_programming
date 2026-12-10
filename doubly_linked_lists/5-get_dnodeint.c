#include "lists.h"
/**
 * get_dnodeint_at_index - gets particular node of index
 * @head: pointer to the head of the list
 * @index: integer
 * Return: dlistint_t or NULL
 */
dlistint_t *get_dnodeint_at_index(dlistint_t *head, unsigned int index)
{
dlistint_t *current;
unsigned int count;
current = head;
count = 0;
while (current != NULL && count < index)
{
current = current->next;   
count++;
}   
if (current == NULL)
{
return (NULL);
}
return (current);
}
