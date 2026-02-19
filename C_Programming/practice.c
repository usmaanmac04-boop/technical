#include <stdio.h>
int main() {
    int status;
    int num;
    char ch;
    float pi;
    printf("Enter an integer, a character, and a float:");
    status=scanf("%d %c %f", &num, &ch, &pi);
    printf("Number of successfully read items: %d\n", status);
    return 0;
}