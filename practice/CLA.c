#include <stdio.h>
#include <stdlib.h>

int main(int argc, char* argv[])
{
	// printf("Hello %s\n", argv[1]);
	printf("Addition: %d\n",  atoi(argv[1])+atoi(argv[2]));
	return 0;
}