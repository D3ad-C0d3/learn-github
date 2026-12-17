//Header
#include <stdio.h>
#include <string.h>

//Variable
struct record{
    int id;
    char name[30];
};
struct record db[50];

//Function
void structflush(){
    for (int i = 0;i < (sizeof(db)/sizeof(db[0]));i++){
        printf("RECORD %d\n",i);
        printf("ID: %d\n",db[i].id);
        printf("Name: %s\n\n",db[i].name);
    }
}

//Main
int main(){
    for (int i=0;i<2;i++){
        int t_id;
        char t_name[30];
        printf("ID: ");
        scanf("%d",&t_id);
        getchar();
        printf("Name: ");
        fgets(t_name,30,stdin);
        printf("\n\n");
        db[i].id = t_id;
        strcpy(db[i].name,t_name);
    }
    printf("\n\n\n");
    structflush();
}
