#include <stdio.h>
#include <string.h>

void sread(const char *path){
    FILE *fptr = fopen(path, "r");
    int c;
    while ((c = getc(fptr)) != EOF){
        putchar(c);
    }
    fclose(fptr);
}

void swrite(char *path, char text[]){
    FILE *fptr = fopen(path, "w");
    char req[30];
    for (int i = 0;i < strlen(text);i++){
        putc((int)text[i],fptr);
    }
    fclose(fptr);
}

int main(int argc, char *argv[]){
    if (strcmp(argv[1], "help") == 0){
        printf("SAIHC Help Menu\n");
        printf("read <file> | Prints content of given file\n");
    }
    else if (strcmp(argv[1], "read") == 0){
        sread(argv[2]);
    }
    else if (strcmp(argv[1], "write") == 0){
        swrite(argv[2],argv[3]);
    }
    else {
        printf("What is bro onto");
    }
    return 0;
}
