#include<stdio.h>
#include<string.h>
int main(){
	int i ;
	char smth[100];
	printf("Write down the a character string: ");
	fgets(smth,100,stdin);
	int length = strlen(smth);
	if(length > 0&&smth[length-1]=='\n' ){
		smth[length]='\0';
		length--;
	}
	printf("Letter %c looped for %d times",smth[0],length);
}
