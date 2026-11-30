#include "lists.h"
#include <stdio.h>
#include <stddef.h>

/**
 * list_len - number of elements in a linked list
 * @h: pointer to element of list_t
 *
 * Return: n of nodes
 */
 size_t list_len(const list_t *h)
{
int count = 0;

while (h != NULL)
{
h = h->next;
count++;
}

return (count);
}
