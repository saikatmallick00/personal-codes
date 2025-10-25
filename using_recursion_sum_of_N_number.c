#include<stdio.h>
int sum1(int x){
    if(x==0)
        return 0;
    if(x==1)
        return 1;
    else
        return x + sum1(x-1);
}
void main(){
    int a,i,re;
    printf("\nenter the target number: ");
    scanf("%d",&a);
    re=sum1(a);
    printf("\nsum of the target numbers to 1: %d",re);
}