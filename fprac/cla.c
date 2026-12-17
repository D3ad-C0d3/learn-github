//Header
#include <stdio.h>
#include <string.h>

//Variable
#define MIN 3

//Prototype


//Function
int slen(char s[]){
    int c = 0;
    while (s[c] != '\0'){
        c++;
    }
    return c;
}

//Main
int main(int argc, char *argv[]){
    if ((argc - 1) <= MIN){
        printf("ERROR: Lesser than 3 elements");
    }
    else {
        char longest[20];
        strcpy(longest,argv[1]);
        for (int i=1;i < argc;i++){
            if (slen(argv[i]) > slen(longest)){
                strcpy(longest,argv[i]);
            }
        }

        for (int i=1;i < argc;i++){
            printf("%s: ",argv[i]);
            printf("%d ",slen(argv[i]));
            if (!strcmp(argv[i],longest)){
                printf("LONGEST");
            }
            printf("\n");
        }
        printf("\n");
        for (int i = strlen(longest) - 1;i >= 0;i--){
            printf("%c",longest[i]);
        }
    }
    return 0;
}
