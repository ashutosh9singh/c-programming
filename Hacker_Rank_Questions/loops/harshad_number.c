#include <stdio.h>
void harshad_number(int n);
int main()
{
    int num;
    scanf("%d",&num);
    harshad_number(num);
    
    return 0;
}
void harshad_number(int n){
    int temp=n;
    int sum=0;
    while(temp>0){
        sum=sum+(temp%10);
        temp=temp/10;
    }
    if(n%sum==0){
        printf("%d is a harshad number",n);
    }
    else{
        printf("%d is not a harshad number",n);
    }
    return;
}
