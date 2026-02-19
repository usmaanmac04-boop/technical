#include <stdio.h>

int main(int argc, char *argv[], char *env[]){
	argc++;
	printf("Argument counter: %d\n", argc);
	return 0;
}
