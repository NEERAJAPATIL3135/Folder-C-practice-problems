#include <stdio.h>
#include <stdlib.h>
int main(){
int num1,num2,sum;
srand(1);
num1 = rand()%100;
num2 = rand()%100;
sum = num1+num2;
printf("random num1: %d",num1);
printf("random num2: %d",num2);
printf("sum:%d",sum);
return 0;
}
