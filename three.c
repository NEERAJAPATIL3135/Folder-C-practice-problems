#include <stdio.h>
int main() {
char ch1, ch2;
int gap;
printf("enter 2 characters:");
scanf("%c%c",&ch1,&ch2);
if (ch1>ch2)
	gap = ch1-ch2-1;
else
	gap= ch2-ch1-1;
printf("characters between=%d\n", gap);
return 0;
}
