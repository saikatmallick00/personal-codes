#include<stdio.h>
int printrev(int n)
{
    if(n==0)
    return;
    printf("%d",n);
    printrev(n-1);
    return n;
}
int main(){
    int a;
    printf("enter the number: ");
    scanf("%d",&a);
    printrev(a);
    return 0;
}