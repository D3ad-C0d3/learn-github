//1.12.2026: For C practicals, we are gonna be learning file management!!!
//Added some entries to .gitignore too

//Header
#include <stdio.h>

//Variable
char filename[20];
char filecontent[100];

//Pointer
FILE *fileptr;

//Function


//Main
int main(){
    printf("Enter File Name: ");
    fgets(filename,20,stdin); //Vulnerability? Fixed size however space ability given to a filename which might not need it
    printf("\n\n");
    printf("%s\n",filename);
    printf("Enter contents of file:");
    fgets(filecontent,100,stdin);
    fileptr = fopen(filename,"w");
    fprintf(fileptr,"%s",filecontent); //IT WORKED!!!!!! (note that its fprintf not fwritef)
    printf("\n\n");
    return 0;
}
