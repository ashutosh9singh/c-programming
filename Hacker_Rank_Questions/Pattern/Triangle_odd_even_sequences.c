#include <stdio.h>
void Triangle_odd_even_sequences(int n);
int main()
{
    int num;
    scanf("%d",&num);
    Triangle_odd_even_sequences(num);

    return 0;
}
void Triangle_odd_even_sequences(int n){
    if(n<1 || n>50){
        return;
    }
    for(int i=1; i<=n; i++){
        int odd_eve=(i%2!=0)? 1 : 2;
        for(int j=1; j<=i; j++){
            printf("%d ",odd_eve);
            odd_eve+=2;
        }
        printf("\n");
    }
    return;
}
