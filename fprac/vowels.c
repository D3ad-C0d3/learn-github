//Header
#include <stdio.h>
#include <string.h>

//Variable

//Prototype


//Function
int vcount(char s[]){
    int vc = 0;
    for (int i = 0;i < strlen(s);i++){
        char vlist[5] = "aeiou";
        for (int j = 0;j < 5;j++){
            if (s[i] == vlist[j]){
                vc++;
            }
        }
    }
    return vc;
}

//Main
int main(int argc,char *argv[]){
    for (int i = 1;i < argc;i++){
        printf("%d\n",vcount(argv[i]));
    }
    return 0;
}
