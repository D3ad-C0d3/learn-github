#include <math.h>
#include <stdio.h>

//Variables
int a;
int b;

int main(){
    printf("Enter A: ");
    scanf("%d",&a);
    printf("\n");
    printf("Enter B: ");
    scanf("%d",&b);
    printf("\n\n");
    printf("A/B = %d\n",a/b);
    printf("A %% B = %.3lf\n",fmod((float)a,b));
    return 0;
}
