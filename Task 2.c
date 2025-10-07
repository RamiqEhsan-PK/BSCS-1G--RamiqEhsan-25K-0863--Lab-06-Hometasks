#include <stdio.h>

int main(){
	//TASK 2
	int number, temp, Sum = 0;
	
	printf("enter any number : ");
	scanf(" %d", &number);
	
	temp = number;
	while(temp > 0){
		Sum = Sum + (temp % 10);
		temp = temp / 10;
	}
	
	
	printf("\n\nSum = %d", Sum);
	return 0;
}
