#include <stdio.h>
int main() {
    int a;
    int b;
    printf("Enter number 'a': \n");
    scanf("%d", &a);
    printf("Enter number 'b': \n");
    scanf("%d", &b);
    int sum = (int)a+b;
    printf("The sum of your given numbers = %d", sum);
    return 0;
}