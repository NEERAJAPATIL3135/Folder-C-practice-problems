#include <stdio.h>
int main() {
int n;
int result;
printf("enter n:");
scanf("%d",&n);
result = 1<<n;
printf("%d=%d",n,result);
return 0;
}


