#include "lists.h"
/**
 * sum_dlistint - frees dlist
 * @head: pointer to the head of the list
 * 
 * Return: int
 */
int sum_dlistint(dlistint_t *head)
{
dlistint_t *current;
int sum;
sum = 0;
current = head;
while (current != NULL)
{
sum += current->n;
current = current->next;
}
return (sum);
}
