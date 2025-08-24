#include<stdio.h>
struct book
{
    char title[100];
    char author[100];
    int price;
};
struct book b[100];
int main(){
    int x,i;
    printf("how many books details you wanna enter: ");
    scanf("%d",&x);
    getchar(); 
    for ( i = 1; i <= x; i++)
    {
        printf("\nNumber %d book details:",i);
        printf("\nEnter the title of the book: ");
        fgets(b[i].title, sizeof(b[i].title), stdin);
        printf("\nEnter the author of the book: ");
        fgets(b[i].author, sizeof(b[i].author), stdin);
        printf("\nEnter the price of the book: ");
        scanf("%d",&b[i].price);
        getchar(); 
    }
    for ( i = 1; i <= x; i++)
    {
        printf("\nthe details of number %d book: ",i);
        printf("\ntitle: %s",b[i].title);
        printf("\nauthor: %s",b[i].author);
        printf("\nprice: %d",b[i].price);
    }
    return 0; 
}

