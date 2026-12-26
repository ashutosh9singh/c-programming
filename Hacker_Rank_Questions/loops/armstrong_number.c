#include <stdio.h>
#include <math.h>
int digit_count(int num);
void armstrong_number(int n);
int main()
{
    int num;
    scanf("%d",&num);
    armstrong_number(num);
    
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

void armstrong_number(int n){
    
    int temp=n;
    int dig_cnt=digit_count(n);
    int sum=0;
    
    //calculating sum
    while(n!=0){
        int lst_dig=n%10;
        sum=sum+(pow(lst_dig,dig_cnt));
        n=n/10;
    }
    if(sum==temp){
        printf("YES");
    }
    else{
        printf("NO");
    }
    
    return;
}
