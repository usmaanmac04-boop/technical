#include <stdio.h>

int main(){
	int x=5;
	printf("%d, %d, %d ", x++, x, ++x); //undefined behaviour
	return 0;
	}
 