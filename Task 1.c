#include <stdio.h>

int main() {

//TASK 1
	
  	int number, Pallindrome = 1, Last, First, temp=1;

	printf("Enter any number : ");
  	scanf(" %d", &number);
  
  	while (number > 9 && Pallindrome == 1)
	  {
	  	Last = number % 10;	
  		
		First = number;
  		while(First>9)
		  {
		  	First = First / 10;
		  	temp=temp*10;
		  	temp=temp*First;
		  }
		
		if(First != Last)
		{
			Pallindrome = 0;
		}
		
		number = number - temp;
		number = number / 10;
	}
	
		
if(Pallindrome == 1){
	printf("\nNumber is a palindrome");
}
else{
	printf("\nNumber is not a palindrome");
}
return 0;
}
