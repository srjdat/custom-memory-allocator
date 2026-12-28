#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

static void *current = NULL; 
static void *memory = NULL; 

void *temalloc(size_t size) {
	void *ptr; 
	ptr = current; 
	current += size;
	
	return ptr;
}

int main() {
	memory = malloc(4096);
	current = memory;
	printf("original: %p\n", memory);
	int *ptr = temalloc(4);
	printf("allocated ptr: %p\n", ptr);
	printf("original: %p\n", memory);
}
