#include <stdio.h>

int main(){
	//TASK 3
	int i=1, number;
	
	for(i;i<=10;i++){
		printf("\nEnter digit number %d : ", i);
		scanf(" %d", &number);
		
		if (number % 2 == 0){
			printf("\nNumber %d is Even\n", i);
		}
		else{
			printf("\nNumber %d is Odd\n", i);
		}
	}
	
	
	
	return 0;
}
