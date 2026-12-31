#include <stddef.h>
#include <stdlib.h>
#include <stdio.h>

#include "hashmap.h"

typedef struct {
    char* key;
    char* value;
    unsigned int hash;
} Entry;

struct HashMap {
    Entry *entries;
    size_t capacity;
    size_t size;
};

unsigned int djb2(const char *str) {
    unsigned int hash = 5381;

    while (*str) {
        hash = hash * 33 + (unsigned char)*str++;
    }

    return hash;
}

int hash_create(HashMap *map, size_t capacity) {
    if (map == NULL || capacity == 0) {
        return -1;
    }

    Entry *entries = calloc(capacity, sizeof(Entry));

    if (entries == NULL) {
        return -1;
    }

    map->entries = entries;
    map->capacity = capacity;
    map->size = 0;

    return 0;
}

int main(void) {
    return 0;
}