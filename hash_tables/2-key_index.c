#include "hash_tables.h"
#include <stdlib.h>

/**
 * key_index - gives index of a key
 * @key: the key
 * @size: size of the array
 *
 * Return: index
 */
unsigned long int key_index(const unsigned char *key, unsigned long int size)
{
return (hash_djb2(key) % size);
}
