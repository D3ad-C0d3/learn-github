//This is my try on creating the code for the question assigned to my team mate at DeadCode
//30 percent neovim

//Header
#include <stdio.h> //Inputs and Outputs
#include <string.h> //String functions

//Structure
typedef struct{
	int bookID;
	char title[30];
	char author[30];
} Book; //Typedef, refers to Book
Book library[20]; //Array of all books, initialized with struct too

//Function
 int searchBook(Book b[], int n, char key[]){
     //0: Array of book structures, not the structure alone
     //Print result within function
     for (int i=0;i<n;i++){
         if (strcasecmp(b[i].title,key) == 0){
             printf("%s",b[i].title);
         }
     }
     return 0;
 }

//Main
int main(){
	//Policy: Temps stay within scope, weird but alright

	//Variables (Temp)
	int n;
	char temp_search[30];

	//Main
	printf("Library script, made in NeoVim\n");
	printf("Number of books: ");
	scanf("%d",&n);
	printf("\n\n");
	if (n<=1 || n>=20){
		printf("ERROR: Only between 1 and 20 books are inclusively allowed\n");
		return 1;
	}

	for (int i = 0;i<n;i++){ //Iterate from 0 to n-1, same amount but with proper index
       	int temp_id; //Book ID
       	char temp_title[30];
       	char temp_author[30];


       	printf("Book ID: ");
  		scanf("%d",&temp_id);
  		printf("\n");
        getchar(); //The buffer reads \n of previous input, getchar clears it so its not taken as the input for the next fgets
  		printf("Title: ");
  		fgets(temp_title,30,stdin);
   	    printf("\n");
  		printf("Author: ");
	  	fgets(temp_author,30,stdin);
  		printf("\n\n");
        Book temp = {temp_id, "", ""}; //Create structure with ID only
        strcpy(temp.title, temp_title); //Need to string copy
        strcpy(temp.author, temp_author);
		library[i] = temp;
	}
	printf("\n\n\n");
	printf("Enter book title to search for: ");
	fgets(temp_search,30,stdin);
	printf("\n\nRESULTS:\n");
	searchBook(library,n,temp_search);
	return 0;
}
