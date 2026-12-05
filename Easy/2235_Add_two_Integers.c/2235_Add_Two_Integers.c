#include<stdio.h>
int SUM(int num1, int num2){
    return num1+num2;
}
int main(){
int num1,num2;
//Input for num1
printf("Enter your Num1\n");
scanf("%d",&num1);
//Input for num2
printf("Enter your Num2\n");
scanf("%d",&num2);
printf("your answer is : %d",SUM(num1,num2));
}
