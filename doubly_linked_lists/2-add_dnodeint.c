#include "lists.h"

/**
 * add_dnodeint - adds a new node at the head
 * @head: list dlistint_t
 * @n: new int
 *
 * Return: &newnode or NULL if failed
 */
dlistint_t *add_dnodeint(dlistint_t **head, const int n)
{
dlistint_t *dnode;

if (head == NULL)
return (NULL);

dnode = malloc(sizeof(dlistint_t));
if (dnode == NULL)
return (NULL);

dnode->next = *head;
dnode->n = n;
dnode->prev = NULL;
if (*head != NULL)
{
(*head)->prev = dnode;
}
*head = dnode;
return (dnode);
}
