#include<stdio.h>
int main(){
    int s1=75;
    int s2=85;
    int s3=45;
    int s4=95;
    int s5=75;


    float got_marks = s1+s2+s3+s4+s5;

    float percent = (got_marks/500)*100;

    printf("%f",percent);


}