#include <stdio.h>

int main(){
	//TASK 4
	int number, i=1, sum = 0;
	
	printf("Enter any number : ");
	scanf(" %d", &number);
	
	for (i;i<number;i++){
		if (number % i == 0){
		sum = sum + i;}
	}
	
	if(sum==number){
		printf("The number is a perfect number");
	}
	else{
		printf("The number is not a perfect number");
	}
	
	return 0;
}
