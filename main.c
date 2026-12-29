#include "tearena.h"
#include <stdio.h>

int main() {
	tearena arena; 
	arena = tearena_new(2093);
	
	char *ptr = tearena_malloc(&arena, 20);	
	printf("char pointer %p \n", ptr);
	printf("object start pointer %p \n", arena.start);
}
