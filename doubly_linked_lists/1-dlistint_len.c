#include "lists.h"

/**
 * dlistint_len - n of elements of dlistint_t
 * @h: dlistint_t
 *
 * Return: n of elements
 */
size_t dlistint_len(const dlistint_t *h)
{
int i = 0;

if (h == NULL)
return (0);

while (h != NULL)
{
h = h->next;
i++;
}

return (i);
}

