/*
#include <stdio.h>
#include <stdlib.h>

void main(){
	int a=10;
	int b;
	int *ptr;
	b=a*10;
	ptr=&a;
	printf("Value at address: %d", ptr);

	const int x=5;
	x=6;
	printf("Value of x: %d", x);


	const int x=5;
	int *ptr;
	ptr=&x;
	*ptr=*ptr+5;
	clrscr();
	printf("Now the value of x : %d", x);
	getch();
}
*/

#include <stdio.h>

int main() {
    int x = 5;
    int *ptr;
    
    ptr = &x;
    *ptr = *ptr + 5;
    
    printf("Now the value of x: %d\n", x);
    
    return 0;
}