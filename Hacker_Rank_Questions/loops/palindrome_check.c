#include <stdio.h>
void palindrome_check(int n);
int main()
{
    int num;
    scanf("%d",&num);
    palindrome_check(num);

    return 0;
}
void palindrome_check(int n){
    if(n<1 || n>1000000000){
        return;
    }
    int rev=0;
    int temp=n;
    while(n>0){
        rev=rev*10;
        rev=rev+(n%10);
        n=n/10;
    }
    if(temp==rev){
        printf("YES");
    }
    else{
        printf("NO");
    }
    return;
}
