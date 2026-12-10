#include <stdio.h>
void line_equation(int n);
int main()
{
    int num;
    scanf("%d",&num);
    line_equation(num);

    return 0;
}
void line_equation(int n){
    if(n%2==0){
        n=n+1;
    }
    for(int i=1; i<=n; i++){
        //I 
        for(int j=1; j<=n; j++){
            if(i==1 || i==n || j==(n/2)+1){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        //spaces
        for(int k=1; k<=2; k++){
            printf(" ");
        }
        //N 
        for(int j=1; j<=n; j++){
            if(j==1 || j==n || i==j){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        //spaces
        for(int k=1; k<=2; k++){
            printf(" ");
        }
        //N 
        for(int j=1; j<=n; j++){
            if(j==1 || j==n || i==j){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        //spaces 
        for(int k=1; k<=2; k++){
            printf(" ");
        }
        //o 
        for(int j=1; j<=n; j++){
            if(((i==n) && (j!=1 && j!=n)) || ((j==1) && (i!=1 && i!=n)) || ((i==1) && (j!=1 && j!=n)) || ((j==n) && (i!=1 && i!=n ))){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        //spaces 
        for(int k=1; k<=2; k++){
            printf(" ");
        }
        //v 
        int t=2*n;
        for(int j=1; j<=t; j++){
            if(i==j || j==t-i){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        //spaces
        for(int k=1; k<=2; k++){
            printf(" ");
        }
        //A
        for(int j=1; j<=n; j++){
            if(((j==1) && (i!=1)) || ((i==1) && (j!=1 && j!=n) || ((j==n) && (i!=1)) || i==(n/2)+1 )){
                printf("*");
            }
            else{
                printf(" ");
            }
            
        }
        //spaces
        for(int k=1; k<=2; k++){
            printf(" ");
        }
        //T 
        for(int j=1; j<=n; j++){
            if(i==1 || j==(n/2)+1){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        //spaces 
        for(int k=1; k<=2; k++){
            printf(" ");
        }
        //I 
        for(int j=1; j<=n; j++){
            if(i==1 || i==n || j==(n/2)+1){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        //spaces
        for(int k=1; k<=2; k++){
            printf(" ");
        }
        //O
        for(int j=1; j<=n; j++){
            if(((i==n) && (j!=1 && j!=n)) || ((j==1) && (i!=1 && i!=n)) || ((i==1) && (j!=1 && j!=n)) || ((j==n) && (i!=1 && i!=n ))){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        //spaces 
        for(int k=1; k<=2; k++){
            printf(" ");
        }
        //N 
        for(int j=1; j<=n; j++){
            if(j==1 || j==n || i==j){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
    return;
}
