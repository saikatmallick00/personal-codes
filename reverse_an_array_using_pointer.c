#include<stdio.h>
void reverse(int *arr, int size){
    int *first=arr;
    int *last=arr+size-1,temp;
    while (*first<*last)
    {
        temp= *first;
        *first=*last;
        *last=temp;
        *first++;
        *last--;
    } 
}
int main(){
    int arr[100],n,i;
    printf("\nenter the size of array: ");
    scanf("%d",&n);
    for ( i = 0; i < n ; i++)
    {
        printf("\nenter the %d element: ",i);
        scanf("%d",& arr[i]);
    }
    reverse(arr,n);
    printf("\n");
    for ( i = 0; i < n; i++)
    {
        printf("%d\t",arr[i]);
    }
    return 0;
}