#include<stdio.h>
#include<string.h>
int main(){
	char smth[100];
	printf("Write down something: ");
	fgets(smth,100,stdin);
	printf("You just wrote : ");
	printf("%s",smth);
	int length = strlen(smth);
	if(length>0&&smth[length-1]=='\n'){
		smth[length-1]='\0';
		length--;
	}
	printf("The length of string: %d",length);
}
