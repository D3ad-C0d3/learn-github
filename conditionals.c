#include <stdio.h>

//Variables
int a;
int b;
int op;

int main(){
    printf("Enter A: ");
    scanf("%d",&a);
    printf("\n");
    printf("Enter B: ");
    scanf("%d",&b);
    printf("\n");
    printf("(+ - * /): ");
    scanf("%d",&op);
    printf("\n\n");
    switch(op){
        case 0:
            printf("%d",a+b);
            break;
        case 1:
            printf("%d",a-b);
        case 2:
            printf("%d",a*b);
            break;
        case 3:
            printf("%d",a/b);
            break;
        default:
            printf("Failure");
            break;
    }
    return 0;
}
