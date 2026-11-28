#include <stdio.h>
void divisible_3and5();
int main()
{
    divisible_3and5();

    return 0;
}
void divisible_3and5(){
    
    for(int i=1; i<=100; i++){
        
        if((i%3==0)&&(i%5==0)){
            printf("%d\n",i);
        }
    }
    return;
}
