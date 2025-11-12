#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
	int i,countLetter=0,countSymbol=0,countNumber=0;
	char smth[100] = "Hello my gmail is test123@gmail.com";
	int length = strlen(smth);
	if(length>0&&smth[length-1]=='\n'){
		smth[length-1]='\0';
		length --;
	}
	for(i=0;i<length;i++){
		if(isalpha(smth[i])){
			countLetter ++;
		}else if(isdigit(smth[i])){
			countNumber ++;
		}else {
			countSymbol ++;
		}
		}
		printf("There are %d letters\n",countLetter);
		printf("There are %d numbers\n",countNumber);
		printf("There are %d symbols\n",countSymbol);
	}

