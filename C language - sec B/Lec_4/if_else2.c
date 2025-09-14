// check whether no a is divisble b or not

#include<stdio.h>
int main(){
    int a,b;

    scanf("%d %d",&a, &b);

    if(a%b==0){
        printf("The no A is divisible by B");
    }
    else{
        printf("The no A is not divisible by B");
    }
}