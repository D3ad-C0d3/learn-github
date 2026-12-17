//Headers
#include <stdio.h>

//Static Variables
#define maxSize 100

//Dynamic Variables
int giv[maxSize];
int buffer[maxSize];
int size;
int choice;
int i;
int j;
int k;
int key;
int temp;
int minIndex;
int swapped;

//User functions
void swapValues(int a,int b) //I: a, b, P: exchange giv[a] and giv[b], O: giv
{
    temp = giv[a];
    giv[a] = giv[b];
    giv[b] = temp;
}

void bubbleSort() //I: giv, P: swap adjacent pairs, O: sorted giv
{
    for(i=0;i<size-1;i++)
    {
        swapped = 0;
        for(j=0;j<size-1-i;j++)
        {
            if(giv[j]>giv[j+1]) //Pair is NOT in order
            {
                swapValues(j,j+1);
                swapped = 1;
            }
        }
        if(swapped==0) //Array is already sorted
        {
            break;
        }
    }
}

void insertionSort() //I: giv, P: insert key into sorted left part, O: sorted giv
{
    for(i=1;i<size;i++)
    {
        key = giv[i];
        for(j=i-1;j>=0 && giv[j]>key;j--)
        {
            giv[j+1] = giv[j];
        }
        giv[j+1] = key;
    }
}

void selectionSort() //I: giv, P: move smallest to front, O: sorted giv
{
    for(i=0;i<size-1;i++)
    {
        minIndex = i;
        for(j=i+1;j<size;j++)
        {
            if(giv[j]<giv[minIndex]) //Smaller value found
            {
                minIndex = j;
            }
        }
        swapValues(i,minIndex);
    }
}

void mergeSort(int low,int high) //I: low, high, P: split, sort, merge, O: sorted giv
{
    int mid;
    if(low>=high) //One element or less
    {
        return;
    }
    mid = low+(high-low)/2;
    mergeSort(low,mid);
    mergeSort(mid+1,high);
    i = low;
    j = mid+1;
    for(k=low;k<=high;k++)
    {
        if(j>high || (i<=mid && giv[i]<=giv[j])) //Take from left half
        {
            buffer[k] = giv[i++];
        }
        else //Take from right half
        {
            buffer[k] = giv[j++];
        }
    }
    for(k=low;k<=high;k++)
    {
        giv[k] = buffer[k];
    }
}

void quickSort(int low,int high) //I: low, high, P: partition around pivot, O: sorted giv
{
    int split;
    if(low>=high) //One element or less
    {
        return;
    }
    swapValues(low+(high-low)/2,high);
    key = giv[high];
    i = low;
    for(j=low;j<high;j++)
    {
        if(giv[j]<key) //Value belongs left of pivot
        {
            swapValues(i,j);
            i++;
        }
    }
    swapValues(i,high);
    split = i;
    quickSort(low,split-1);
    quickSort(split+1,high);
}

//Main
int main()
{
    //Input
    printf("Enter Number Of Elements: ");
    if(scanf("%d",&size)!=1 || size<1 || size>maxSize) //Size is NOT valid
    {
        printf("error: Size Must Be 1 To %d\n",maxSize);
        return 1;
    }
    printf("Enter Elements: ");
    for(i=0;i<size;i++)
    {
        if(scanf("%d",&giv[i])!=1) //Element is NOT a number
        {
            printf("error: Invalid Element\n");
            return 1;
        }
    }
    printf("1.Bubble 2.Insertion 3.Selection 4.Merge 5.Quick\n");
    printf("Enter Choice: ");
    if(scanf("%d",&choice)!=1) //Choice is NOT a number
    {
        printf("error: Invalid Choice\n");
        return 1;
    }

    //Output
    switch(choice)
    {
        case 1: //Bubble Sort
            bubbleSort();
            break;
        case 2: //Insertion Sort
            insertionSort();
            break;
        case 3: //Selection Sort
            selectionSort();
            break;
        case 4: //Merge Sort
            mergeSort(0,size-1);
            break;
        case 5: //Quick Sort
            quickSort(0,size-1);
            break;
        default: //Choice is NOT listed
            printf("error: Invalid Choice\n");
            return 1;
    }
    printf("Sorted Array: ");
    for(i=0;i<size;i++)
    {
        printf("%d ",giv[i]);
    }
    printf("\n");
    return 0;
}
