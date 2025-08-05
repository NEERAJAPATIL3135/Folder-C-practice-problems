#include <stdio.h>
int main() {
char input;
printf("enter single char or digit");
scanf("%c",&input);
if (input>='0' && input<='9'){
	printf("it is an integer");
}
else if ((input>='A'&& input<='Z') || (input>='a' && input<='z')) {
	 printf("its alphabet");
}
else {
printf("it is neither integer nor alphabet");
}
return 0;
}
