#include <stdio.h>

void n_multiples(int num_mul,int n);
int main()
{
    int no_mul,num;
    scanf("%d",&no_mul);
    scanf("%d",&num);
    n_multiples(no_mul,num);

    return 0;
}
void n_multiples(int num_mul,int n){
    int count=1;
    while(count<=num_mul){
        printf("%d ",count*n);
        count++;
    }
}
