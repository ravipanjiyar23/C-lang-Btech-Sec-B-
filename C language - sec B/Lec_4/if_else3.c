// convert if no is positive to neg else neg to pos

#include<stdio.h>

int main(){
    int x;

    scanf("%d",&x);


    if(x<0){
        x = x*(-1);
        printf("%d",x);
    }
    else if(x>0){
        x = x*(-1);
        printf("%d",x);
    }
    else {
        printf("the no is itself zero ");
    }
}