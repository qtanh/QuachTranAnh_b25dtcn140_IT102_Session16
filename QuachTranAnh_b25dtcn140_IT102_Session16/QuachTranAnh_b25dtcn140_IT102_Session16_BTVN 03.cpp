#include<stdio.h>
#include<stdio.h>
int main(){
	char smth[100]="Hello";
int length =0;
while(smth[length] !='\0'){
	length++;
} 
int left=0;
int right=length-1;
while(left<right){
	char tmp = smth[left];
	smth[left]=smth[right];
	smth[right]=tmp;
	left ++;
	right --;
}
printf("%s",smth);
}
