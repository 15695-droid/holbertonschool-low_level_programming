#include "lists.h"

/**
 * print_dlistint - prints all elements of dlistint_t
 * @h: dlistint_t
 * @n: integer
 *
 * Return: n of elements
 */
size_t print_dlistint(const dlistint_t *h)
{
int i = 0;

if (h == NULL)
return (0);

while (h != NULL)
{
printf("%d\n", h->n);
h = h->next;
i++;
}

return (i);
}
