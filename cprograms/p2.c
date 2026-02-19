#include <stdio.h>

int main(){
	auto x=9.0; //type inferencing
	printf("Bytes required: %lu\n", sizeof(x));
	return 0;
}