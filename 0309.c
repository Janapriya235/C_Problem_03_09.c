#include<stdio.h>
int main(){
    int n,d0,d1;
    printf("Enter two digit number");
    scanf("%d",&n);
    d0 = n/10;
    d1 = n%10;
    if(d0<d1)
    printf("Success");
    else
    printf("Failure");
}