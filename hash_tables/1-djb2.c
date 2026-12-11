#include "hash_tables.h"

/**
 * hash_djb2 - function that turns string keys into numbers using the djb2 algorithm
 * @str: string key
 *
 * Return: output int
 */
unsigned long int hash_djb2(const unsigned char *str)
{
unsigned long int hash = 5381;
int c;

c = *str;
str++;
while (c != '\0')
{
hash = ((hash << 5) + hash) + c;
c = *str;
str++;
}
return (hash);
}
