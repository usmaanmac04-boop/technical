#include <stdio.h>
#include <string.h>
int main(){
	char data[]={'A', 'B', 'C', 0, 'D', 'E'};
	printf("%d\n",sizeof(data));
	printf("%s\n",data);
	printf("%d\n",strlen(data));
	return 0;
}