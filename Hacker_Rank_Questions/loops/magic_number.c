#include <stdio.h>
#include <math.h>
int digit_count(int num);
void magic_number(int n);
int main()
{
    int num;
    scanf("%d",&num);
    magic_number(num);
    
    return 0;
}
//digit count to count no of dits in a number. 
int digit_count(int num){
    if(num<0){
        num=-num;
    }
    int count=0;

    if(num==0){
        return 1;
    }
    while(num>0){
        num=num/10;
        count++;
    }
    return count;
}
void magic_number(int n){
    int temp=n;
    while(digit_count(temp)!=1){
        int sum=0;
        while(temp>0){
            sum=sum+(temp%10);
            temp=temp/10;
        }
        temp=sum;
    }
    if(temp==1){
        printf("%d is a magic number",n);
        return;
    }
    else{
        printf("%d is not a magic number",n);
        return;
    }
}
