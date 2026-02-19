#include <stdio.h>
const char*p;
void dont_do_this(void){
const char_cstr[]="This will change";
p=c_str;
}
void innocuous(void){
printf("%s\n",p);
}
int main(main){
	dont_do_this();
	innocuous();
	return 0;
}