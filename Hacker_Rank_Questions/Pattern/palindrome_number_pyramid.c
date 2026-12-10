#include <stdio.h>
void palindrome_number_pyramid(int n);
int main()
{
    int num;
    scanf("%d",&num);
    palindrome_number_pyramid(num);

    return 0;
}
void palindrome_number_pyramid(int n){
    if(n<1 || n>50){
        printf("Shape Not Possible");
        return;
    }
    for(int i=1; i<=n; i++){
        for(int k=1; k<=n-i; k++){
            printf(" ");
        }
        for(int j=1; j<=2*i-1; j++){
            if(j<=i){
                printf("%d",j);
            }
            else{
                printf("%d",2*i-j);
            }
        }
        printf("\n");
    }
}
