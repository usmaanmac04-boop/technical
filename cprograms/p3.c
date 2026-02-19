#include <stdio.h>
int main(){
	int yes=99;
	int *no= &yes; //reference variable
	*no+=1;
	printf("Value of yes: %d\n", yes);

	printf("Address of yes: %ld\n", &yes);
	printf("Address of yes: %ld\n", &yes);
	return 0;
}
