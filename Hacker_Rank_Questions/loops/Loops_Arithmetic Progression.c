#include <stdio.h>

void arithmetic_progression(int n,int a,int d);
int main()
{
    int no,aa,dd;
    scanf("%d",&no);
    scanf("%d",&aa);
    scanf("%d",&dd);
    
    arithmetic_progression(no,aa,dd);

    return 0;
}
void arithmetic_progression(int n,int a,int d){
    
    if(n<0 || n>1000 || a<-1000 || a>1000 || d<-1000 || d>1000){
        return;
    }
    
    for(int i=1; i<=n; i++){
        printf("%d ",(a+((i-1)*d)));
    }
}
