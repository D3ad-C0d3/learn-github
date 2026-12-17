#include <stdio.h>

int arr[] = {2,6,24,73,12,45,85,34,12,25,6,63,32};
int size = sizeof(arr)/sizeof(arr[0]);

void s_bubble(){
  for (int i=0;i<size-1;i++){
    for (int j=0;j<size-i-1;j++){
      if (arr[j] > arr[j+1]){
        int temp = arr[j+1];
        arr[j+1] = arr[j];
        arr[j] = temp;
      }
    }
  }
  printf("\n[");
  for (int k=0;k<size;k++){
        printf("%d,",arr[k]);
  }
  printf("]\n");
}

int main(){
  s_bubble();
  return 0;
}
