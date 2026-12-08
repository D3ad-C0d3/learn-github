//Header
#include <stdlib.h>
#include <math.h>
#include <stdio.h>

//Variable


//Prototype
double froot(int a);

//Main
int main(int argc, char *argv[])
{
  printf("%f",froot(atoi(argv[1])));
  return 0;
}

//Function
double froot(int a){
  return pow(a,2);
}
