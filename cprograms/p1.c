#include <stdio.h>

void cc(){
	static int calls=0; //preserves the value of local as global 
	calls++;
	printf("Function called %d times. \n", calls);
	return;
}

int main(){
	cc();
	cc();
	cc();
	return 0;
}