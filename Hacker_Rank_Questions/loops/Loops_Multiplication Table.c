#include <stdio.h>

void multiplication_table(int n);
int main()
{
    int num;
    scanf("%d",&num);
    multiplication_table(num);

    return 0;
}
void multiplication_table(int n){
    for(int i=1; i<=10; i++){
        printf("%d x %d = %d",n,i,n*i);
        printf("\n");
    }
    return;
}
