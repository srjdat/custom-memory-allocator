#include "tearena.h"
#include <stdio.h>
#include <stddef.h>
#include <stdlib.h>

tearena tearena_new(size_t size) {
	void *init_ptr = malloc(size);
	
	tearena arena; 
	
	arena.start = init_ptr; 
	arena.current = init_ptr; 
	arena.end = init_ptr + size; 
	
	return arena;
}

void *tearena_malloc(tearena *self, size_t size) {
	if (size == 0) { // if the size the user is trying to allocate is 0
		return NULL; 
	}
	
	if (self == NULL) { // if the pointer they give us is null
		fprintf(stderr, "temuir");
		exit(EXIT_FAILURE);
	}

	void *malloc_ptr = self->current; // return current memory address
	self->current += size; // increment stored current for next memory allocation
	
	return malloc_ptr; 
}

void tearena_free(tearena *self) {
	self->current = self->start;
}
