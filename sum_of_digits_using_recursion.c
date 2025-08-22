#include<stdio.h>
int sumofdigits(int x){
    if(x<9){
        return x;
    }else{
        return x%10 + sumofdigits(x/10);
    }
        
}
void main(){
    int a,i,re;
    printf("\nenter the target number: ");
    scanf("%d",&a);
    re=sumofdigits(a);
    printf("\nsum of the digits are: %d",re);
}