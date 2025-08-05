#include <stdio.h>
int main(){
	FILE *fp;
	char ch;
	fp=fopen("manipal.txt","w");//opens a file write mode
	if (fp==NULL){
		printf("error");
		return 1;
	}
	fputs("i study at msis manipal",fp);
	fclose(fp);
	fp= fopen("manipal.txt","r");
	if (fp==NULL){
		printf("error");
		return 1;
	}
	printf("content of file 'manipal.txt':");
	while ((ch = fgetc(fp)) != EOF) {
		putchar(ch);
	}
	fclose(fp);
	return 0;
}
