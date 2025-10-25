//Ibrahim Irshaid 1231870 lab/lecture section 4
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAXSIZE 100
#define NAMESIZE 50
void displayMainMenu();
void addBook(char [][NAMESIZE],int [],double [],int*);
void removeBook(char [][NAMESIZE],int [],double [],int*);
void searchForBook(char [][NAMESIZE],int [],double [],int);
void printBooks(char [][NAMESIZE],int [],double [],int);
void uploadDataFile(char [][NAMESIZE],int [],double [],int*);
void updateDataFile(char [][NAMESIZE],int [],double [],int);

int main()
{
    int size;
    int bins[MAXSIZE];
    double prices[MAXSIZE];
    char names[MAXSIZE][NAMESIZE];
    printf("Welcome to My BookStore Management System:\n\n");
    uploadDataFile(names,bins,prices,&size);
    int op=0;
    while(op!=5)
    {
    displayMainMenu();
    scanf("%d",&op);

    switch( op )
{
case 1: addBook(names,bins,prices,&size);
break;
case 2:removeBook(names,bins,prices,&size);
break;
case 3: searchForBook(names,bins,prices,size);
break;
case 4: printBooks(names,bins,prices,size);
break;
case 5: break;
default: printf( "No such Operation!\tPLease try again.\n\n" );
break;
}
    }
updateDataFile(names,bins,prices,size);
printf("Thank You for Using My BookStore Management System. GoodBye.");
    return 0;
}
void displayMainMenu()
{

    printf("\nPlease Select an Operation <1-4>:\n");
    printf("1- Add a Book:\n2- Remove a Book:\n3- Search for a Book:\n4- Print Book List:\n5- Exit System\n\n");


}
void addBook(char names[][NAMESIZE],int bins[], double prices[], int *size)
{
    int b;
    double p;
    char s [NAMESIZE];
    int t=0;
    if (*size >= MAXSIZE)
      printf("The Store is Full, Book Cannot be Added.\n\n");
    else
    {
        printf("Enter The Book's Bin number:\n");
        scanf("%d", &b);
        for (int i = 0; i < *size; i++)
        {
            for(i=0;i<*size;i++)
            {
                if (bins[i] == b)
                {
                    t=1;
                    printf("The book is already in the library.\n\n");
                    break;
                }
            }

            if(t==0)
            {
        printf("Enter the Name of the Book:\n");
        scanf("%s",&s);
        printf("Enter the price of the book:\n");
        scanf("%lf", &p);

        int j = *size - 1;
        while (j >= 0 && bins[j] > b)
        {
            bins[j + 1] = bins[j];
            prices[j + 1] = prices[j];
            strcpy (names[j+1],names[j]);
            j--;
        }
        bins[j + 1] = b;
        prices[j + 1] = p;
        strcpy (names[j+1],s);

        (*size)++;

        printf("Book with bin %d has been added\n\n", b);


            }
            break;

        }
    }
}
void removeBook(char names[][NAMESIZE],int bins[], double prices[], int* size)
{
    if (*size == 0)
    {
        printf("The library is empty.\n");
        return;
    }

    int b;
    printf("Enter bin number for the book you would like to remove:\n");
    scanf("%d", &b);

    int found = 0;
    for (int i = 0; i < *size; i++)
    {
        if (bins[i] == b)
        {
            found = 1;
            for (int j = i; j < *size - 1; j++)
            {
                bins[j] = bins[j + 1];
                prices[j] = prices[j + 1];
                strcpy(names[j],names[j+1]);
            }
            (*size)--;
            break;
        }
    }

    if (!found)
        printf("Book not found. Make sure the bin number is correct.\n\n");
     else
        printf("Book info has been removed.\n\n");

}
void searchForBook(char names[][NAMESIZE],int bins[],double prices [],int size)
{
        if(size==0)
        printf("The library is empty.\n");
    else
    {
        int b;
        printf("Enter bin number for the book you are searching for:\n");
        scanf("%d",&b);
                int t=size;
        for(int i=0;i<size;i++)
        {
            if(b!=bins[i])
                t--;
            else
            {
                printf(" Name: %-50s bin# = %d\tprice = %0.2lf\n\n",names[i],bins[i],prices[i]);
            }
        }
        if(t==0)
            printf("Book not found, make sure the bin number is correct.\n\n");
    }

}
void uploadDataFile(char names[][NAMESIZE],int bins[],double prices [],int*size)
{
    int test;
  printf("Uploading data file ...\n");
  *size=0;
  FILE *f;
  f=fopen("D:\\books.txt","r");
  for(int i =0;i<MAXSIZE;i++)
  {

        test = fscanf(f,"%s%d%lf",&names[i],&bins[i],&prices[i]);
        if(test==EOF)
            break;
            (*size)++;

  }
  fclose(f);
  printf("Data file uploaded\n\n");
}
void updateDataFile(char names[][NAMESIZE],int bins[],double prices [],int size)
{
    printf("\nUpdating data file ...\n");
    FILE* f;
    f=fopen("D:\\books.txt","w");
    for(int i=0;i<size;i++)
    {
        fprintf(f,"%s\t%d\t%0.2lf\n",names [i],bins[i],prices[i]);
    }
    fclose(f);
    printf("Data file updated\n\n");
}
void printBooks(char names[][NAMESIZE],int bins[],double prices[],int size)
{
    for(int i=0;i<size;i++)
    {
        printf(" Name:%-50s bin# = %d\tprice = %0.2lf\n",names[i],bins[i],prices[i]);

    }
}
