#include <stdio.h>
void cyclic_rotations(int n);
int count_digit(int m);
int main()
{
    int num;
    scanf("%d",&num);
    cyclic_rotations(num);

    return 0;
}
void cyclic_rotations(int n){
    if(n<1 || n>1000000000){
        return;
    }
    int c=count_digit(n);
    int power = 1;          
    for(int i=1; i<c; i++){
        power *= 10;
    }
    
    for(int i=1; i<=c; i++){
        int temp=n%10;
        n=n/10;
        int new_num=(power*temp)+n;
        printf("%d\n",new_num);
        n=new_num;
    }
    
}
int count_digit(int m){
    if(m<0){
        m=-m;
    }
    if(m==0){
        return 1;
    }
    int count=0;
    while(m>0){
        count++;
        m=m/10;
    }
    return count;
}
