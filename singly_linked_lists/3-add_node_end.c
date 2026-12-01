#include "lists.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

/**
 * add_node_end - adds node at the end of the list
 * @head: list head
 * @str: new string
 *
 * Return: newnode
 */
list_t *add_node_end(list_t **head, const char *str)
{
list_t *newnode;
char *newstr;
int i;
int newlen;
list_t *tmp = (*head);

newnode = malloc(sizeof(list_t));
if (newnode == NULL)
return (NULL);

newstr = strdup(str);
if (newstr == NULL)
{
free(newnode);
return (NULL);
}

for (i = 0; str[i] != '\0'; i++)
;

newlen = i;

newnode->str = newstr;
newnode->len = newlen;
newnode->next = NULL;

if ((*head) == NULL)
{
(*head) = newnode;
return (newnode);
}
else
{
while (tmp->next != NULL)
tmp = tmp->next;
}

tmp->next = newnode;

return (newnode);
}
