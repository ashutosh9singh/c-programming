#include <stdio.h>

void set_runset_bit(int n);
int main()
{
    int num;
    scanf("%d",&num);
    set_runset_bit(num);

    return 0;
}
void set_runset_bit(int n){
    n=n|(n+1);
    printf("%d",n);
    return;
}
