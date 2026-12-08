#include "lists.h"
/**
 * dlistint_len - length of list
 * @h: pointer to the head of the list
 *
 * Return: returns number of elements in a linked list
 */
size_t dlistint_len(const dlistint_t *h)
{
size_t count;
const dlistint_t *current;
count = 0;
current = h;
while (current != NULL)
{
current = current->next;
count++;
}
return (count);
}
