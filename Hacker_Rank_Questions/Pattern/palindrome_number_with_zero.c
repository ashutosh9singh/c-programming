#include <stdio.h>
#include <stdlib.h>
void  palindrome_number_with_zero(int n);
int main()
{
    int num;
    scanf("%d",&num);
    palindrome_number_with_zero(num);
}
void  palindrome_number_with_zero(int n){
    if(n<1 || n>50){
        return;
    }
    for(int i=1; i<=n; i++){
        for(int k=1; k<=n-i; k++){
            printf(" ");
        }
        for(int j=1; j<=2*i-1; j++){
            int val=j-i;
            val=abs(val);
            printf("%d",val);
        }
        printf("\n");
    }
    return;
}
