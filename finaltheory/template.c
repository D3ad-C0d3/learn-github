#include <stdio.h>

void binsrch(int giv[],int n,int size);
  int lowindex = giv[0];
  int highindex = giv[size-1];
  int answer = -1;
  while (1){
    int mid = (highindex-lowindex)/2;
    if (giv[mid]==n){
      answer = giv[mid];
      break;
    else if (giv[mid]>n){
      lowindex = mid;
    }
    else {
      highindex = mid;
    }
  }
  printf("\nAnswer: %d",answer);
}

int main(){
  int giv[30] = {12, 287, 45, 163, 9, 231, 78, 300, 54, 119, 201, 33, 267, 148, 6, 92, 255, 171, 27, 214, 63, 189, 102, 276, 18, 135, 240, 81, 156, 294};
  int size = sizeof(giv[])/sizeof(giv[0]);
  int n;
  printf("RESULT\n");
  printf("Enter N to search for: ");
  scanf("%d",&n);
  printf("\n\n");
  binsrch(giv[],b,size);
  return 0;
}
