#include "lists.h"
#include <stdio.h>
#include <stddef.h>

/**
 * print_list - prints all elements of list_t
 * @list_t: struct list_s 
 * @h: pointer to element of list_t
 *
 * Return: n of nodes
 */
size_t print_list(const list_t *h)
{
int count = 0;

while (h != NULL)
{
if (h->str == NULL)
printf("[0] (nil)");
else
printf("[%u], %s\n", h->len, h->str);

h = h->next;
count++;
}

return(count);
}
