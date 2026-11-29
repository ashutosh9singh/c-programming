#include <stdio.h>

void squ_series_except_div_3(int N);
int main()
{
    int num;
    scanf("%d",&num);
    squ_series_except_div_3(num);

    return 0;
}
void squ_series_except_div_3(int N){
    int count=1;
    int i=1;
    while(count<=N){
        if(i%3!=0){
            printf("%d ",i*i);
            count++;
        }
        i++;
    }
}
