#include "lists.h"

/**
 * free_dlistint - frees list
 * @head: the list
 *
 * Return: void
 */
void free_dlistint(dlistint_t *head)
{
if (head == NULL)
return;

free(head->next);
free(head->prev);
free(head);

}
