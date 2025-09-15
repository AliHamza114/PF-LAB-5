#include <stdio.h>
int main(){
	char qualification[10];
	char result[10];
	printf("enter your qualification");
	scanf("%s", &qualification);
	
	if(strcmp(qualification,"ms")==0){
		printf("enter your interview result");
		scanf("%s", &result);
		if(strcmp(result,"pass")==0){
			printf("you are hired");
			
		}
		else{
			printf("better luck next time");
		}
	}
	else{
		printf("not eligible");
	}
}
