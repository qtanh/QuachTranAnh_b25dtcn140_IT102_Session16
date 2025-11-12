#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main (){
	char smth[100]="mtyu2";
	int length = strlen(smth);
	int i,count=0;
	if(length>0&&smth[length-1]=='\n'){
		smth[length-1]='\0';
		length--;
	}
	for(i=0;i<length;i++){
		if(isalpha(smth[i])){
		count ++;
	}
	}
	printf("There are %d letter symbols in the string",count);
} 
