#include "lists.h"

/**
 * free_dlistint - frees list
 * @head: the list
 *
 * Return: void
 */
void free_dlistint(dlistint_t *head)
{
dlistint_t *tmp;

if (head == NULL)
return;

tmp = head->next;
free(head);
head = tmp;

}
