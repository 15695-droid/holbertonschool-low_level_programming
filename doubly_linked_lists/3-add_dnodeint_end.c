#include "lists.h"

/**
 * add_dnodeint_end - adds node at the tail
 * @head: dlistint_t
 * @n: new n for new node
 *
 * Return: &new node, NULL if failed
 */
dlistint_t *add_dnodeint_end(dlistint_t **head, const int n)
{
dlistint_t *newnode, *tail;

newnode = malloc(sizeof(dlistint_t));
	if (newnode == NULL)
	return (NULL);

newnode->n = n;
newnode->next = NULL;

if (*head == NULL)
{
newnode->prev = NULL;
*head = newnode;
return (newnode);
}

tail = *head;

while (tail->next != NULL)
tail = tail->next;

newnode->prev = tail;
tail->next = newnode;

return (newnode);
}
