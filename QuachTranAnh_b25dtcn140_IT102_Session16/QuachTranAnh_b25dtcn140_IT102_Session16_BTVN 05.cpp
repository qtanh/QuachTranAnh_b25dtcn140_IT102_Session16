#include<stdio.h>
#include<string.h>
#include<ctype.h> 
int main(){
	char smth[100];
	printf("Write down something: ");
	fgets(smth,100,stdin);
	int count = 0;
	int i;
	int isInside = 0;
	int length = strlen(smth);
	if(length>0&&smth[length-1]=='\n'){
		smth[length-1]='\0';
		length--;
	}
	 for (i = 0; i < length; i++) {
        if (isspace(smth[i])) {
            isInside = 0;
        } else {
            if (isInside == 0) {
                count++;            
                isInside = 1;  
            }
        }
    }
	printf("You just entered %d word.",count);
}
