#ifndef HASHMAP_H
#define HASHMAP_H

#include <stddef.h>

typedef struct HashMap HashMap;

int hash_create(HashMap *map, size_t capacity);
int hash_insert(HashMap *map, const char *key, const char *value);
char *hash_get(const HashMap *map, const char *key);
void hash_destroy(HashMap *map);

#endif