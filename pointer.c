#include <stdio.h>

//Variables
int n;
int amt;
int arr[10];
int ind;

//Function
int reverse(int n){
    int result = 0;
    while (n!=0){
        result+=n%10;
        result*=10;
        n/=10;
    }
    return result;
}

void insert(int n, int index, int *select){
    for (int i = amt-1; i >= index; i--){
        select[i+1] = select[i];
    }
    select[index] = n;
    amt++;
}

void delete(int index, int *select){
    for (int i = index; i < amt-1; i++){
        select[i] = select[i+1];
    }
    amt--;
}

int read(int n,int *select){
    int result;
    for (int i=0;i<amt;i++){
        if (select[i]==n){
            return i;
        }
    }
    return -1;
}

int main(){
    printf("Enter amount of elements: ");
    scanf("%d",&amt);
    for (int i=0;i<amt;i++){
        int temp;
        printf("Enter %d: ",i);
        scanf("%d",&temp);
        printf("\n");
        arr[i] = temp;
    }
    printf("\n\n");
    printf("[");
    for (int i=0;i<amt-1;i++){
        printf("%d,",arr[i]);
    }
    printf("%d",arr[amt-1]);
    printf("]\n\n");
    printf("Enter n: ");
    scanf("%d",&n);
    printf("\n");
    printf("Enter index: ");
    scanf("%d",&ind);
    printf("\n\n");
    insert(n,ind,arr);
    printf("[");
    for (int i=0;i<amt-1;i++){
        printf("%d,",arr[i]);
    }
    printf("%d",arr[amt-1]);
    printf("]\n\n");
}
