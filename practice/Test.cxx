#include <iostream>

using namespace std;

void func(){
	static int x=0;
	++x;
	cout <<" "<<x;
}

int main(){
	func();
	func();
	func();
	return 0;
}