#include <cstddef>
#include <stddef.h>

typedef struct {
	void *start; 
	void *current; 
	void *end; 
} tearena;

tearena tearena_new(size_t size); 
void *tearena_malloc(tearena *self, size_t size); 
void tearena_free(tearena *self); 
