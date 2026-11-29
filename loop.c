#include <stdio.h>
#include <unistd.h>



//Variables
int n;

//Prototypes
int factorial(int n);
int reverse(int n);

int main(){
    printf("Enter n: ");
    scanf("%d",&n);
    printf("\n\n");
    printf("%d",reverse(n));
    return 0;
}

//Function
int factorial(int n){
    int f = 1;
    for (int i=1;i<=n;i++){ //Factorial
        f*=i;
    }
    return f;
}

int reverse(int n){
    int result = 0;
    while (n!=0){
        result+=n%10;
        result*=10;
        n/=10;
    }
    return result;
}
