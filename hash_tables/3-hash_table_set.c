#include "hash_tables.h"
#include <string.g>

/**
 * hash_table_set - adds an element to the hash table
 * @ht: hash table
 * @key: the hash key
 * @value: the value
 *
 * Return: 1 if succeed 0 if not
 */
int hash_table_set(hash_table_t *ht, const char *key, const char *value)
{

