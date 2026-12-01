#include "lists.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

/**
 * add_node - adds node at head.
 * @head: head of list
 * @str: string to be duplicated
 *
 * Return: &of duplicated str
 */
list_t *add_node(list_t **head, const char *str)
{
char *newstr;
list_t *newnode;

newnode = malloc(sizeof(list_t));
if (newnode == NULL)
return (NULL);

newstr = strdup(str);
if (newstr == NULL)
return (NULL);

newnode->str = newstr;
newnode->len = strlen(str);
newnode->next = *head;

*head = newnode;

return (newnode);
}
