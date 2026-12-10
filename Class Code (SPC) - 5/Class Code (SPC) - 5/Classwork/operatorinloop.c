#include <stdio.h>
#include <stdlib.h>

int main() {
    int a, b;
    printf("\nEnter one number: ");
    printf("\nEnter second number: ");
    scanf("%d %d", &a, &b); 
    
    char op;
    printf("\nEnter operator: ");
    scanf(" %c", &op);
    
    switch(op) {
        case '+': printf("%d\n", (a + b)); 
        break;
        case '-': printf("%d\n", (a - b)); 
        break;
        case '*': printf("%d\n", (a * b)); 
        break;
        case '/': printf("%d\n", (a / b)); 
        break; 
        default: printf("Enter a valid operator\n");
    }
    return 0;
}