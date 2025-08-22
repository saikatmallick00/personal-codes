#include<stdio.h>
#include<string.h>
int main(){
    int i,j,x;
    char a[100],b[100];
    printf("Enter the first string: ");
    fgets(a, sizeof(a), stdin);
    printf("Enter the second string: ");
    fgets(b, sizeof(b), stdin);
    x= strlen(a);
    if (a[x-1]=='\n')
    {
        a[x-1]='\0';
    }
    x = strlen(b);
    if (b[x-1] == '\n'){
        b[x-1] = '\0';
    }
    for ( i = 0; a[i]!='\0' ; i++);
    for ( j = 0; b[j]!='\0'; i++,j++)
    {
        a[i]=b[j];
    }
    a[i]='\0';
    printf("The Concatenated string is: %s",a);
    return 0;   
}