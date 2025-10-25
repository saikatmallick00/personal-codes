#include<stdio.h>
#include<string.h>
int main(){
    int i,x,w=0;
    char a[100];
    printf("Enter the string: ");
    fgets(a, sizeof (a), stdin );
    x= strlen(a);
    for ( i = 0; i < x; i++)
    {
        if (a[i]!=32)
        {
            if (i==0 || a[i-1]==32)
            {
                w++;
            }
        }
    }
    printf("\nThere are %d words in that string", w);
    return 0;
}