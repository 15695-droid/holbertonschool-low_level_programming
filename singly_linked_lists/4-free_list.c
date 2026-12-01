#include "lists.h"
#include <stdio.h>
#include <stdlib.h>

/**
 * free_list - frees list
 * @head: head of list
 *
 * Return: void
 */
void free_list(list_t *head)
{
list_t *tmp;

if (head == NULL)
return;

while (head != NULL)
{
tmp = head->next;
free(head->str);
free(head);
head = tmp;
}
}
