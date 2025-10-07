#include <stdio.h>

int main() {
	
//TASK 5
	
	int Total_Min = 0, Day_Min, i = 1, FinalHr, FinalMin, Longest=0, Shortest=0, Average;
	int Longest_Day, Shortest_Day, GoalA=0, GoalB=0, Consistency=0;
	
//INPUT MODULE:	
		
	for (i; i <=7; i++)
	{	
		printf("Enter time reading time for");
		switch(i)
		{
			case 1 : printf(" monday : ");
			break;
			case 2 : printf(" tuesday : ");
			break;
			case 3 : printf(" wednesday : ");
			break;
			case 4 : printf(" thursday : ");
			break;
			case 5 : printf(" friday : ");
			break;
			case 6 : printf(" saturday : ");
			break;
			case 7 : printf(" sunday : ");
			break;
		}
		scanf(" %d", &Day_Min);
		Total_Min= Total_Min + Day_Min;

//Finding Shortest reading time.

		if(Day_Min>Longest)
		{
			Longest = Day_Min;
			Longest_Day = i;
		}
			
//Finding Longest reading time.

		if(Day_Min<Shortest || Shortest == 0)
		{
			Shortest = Day_Min;
			Shortest_Day = i;
		}
		
//Tracking Goal 1 completion.

		if(Day_Min>=20)
		{
			GoalA++;
		}
		
//Tracking Goal 2 completion.

		if(Day_Min>45)
		{
			GoalB++;
		}

//Tracking Consistency.

		if(Day_Min>0)
		{
			Consistency++;
		}

	}
			
// Total weekly reading time

	FinalHr = Total_Min / 60;
	FinalMin = Total_Min % 60;
	
	printf("\nTotal time taken is %d hours and ", FinalHr);
	printf("%d minutes.", FinalMin);
	
// Average daily readling time
	
	Average = Total_Min / 7;
	printf("\n\nAverage reading time is %d minutes.", Average);
	
// Shortest reading time
	
	printf("\n\nShortest reading time is %d minutes ", Shortest);
	printf("and it was on");
	switch(Shortest_Day)
		{
			case 1 : printf(" monday.");
			break;
			case 2 : printf(" tuesday.");
			break;
			case 3 : printf(" wednesday.");
			break;
			case 4 : printf(" thursday.");
			break;
			case 5 : printf(" friday.");
			break;
			case 6 : printf(" saturday.");
			break;
			case 7 : printf(" sunday.");
			break;
		}
	
//Longest Reading time
	
	printf("\n\nLongest reading time is %d minutes ", Longest);
	printf("and it was on");
	switch(Longest_Day)
		{
			case 1 : printf(" monday.");
			break;
			case 2 : printf(" tuesday.");
			break;
			case 3 : printf(" wednesday.");
			break;
			case 4 : printf(" thursday.");
			break;
			case 5 : printf(" friday.");
			break;
			case 6 : printf(" saturday.");
			break;
			case 7 : printf(" sunday.");
			break;
		}

//Outputting Daily Goals.

printf("\n\nYou have read for atleast 20 minutes for %d amount of days.", GoalA);
printf("\n\nYou have read for more than 45 minutes for %d amount of days", GoalB);

//Consistency Percentage.

Consistency = (Consistency *100) / 7;
printf("\n\nYou have been consistently reading for %d percent of days.", Consistency);

//Motivational Feedback.

if (Consistency < 25)
{
	printf("\n\nYou can do it! Keep pushing for more time spent reading!");
} else if (Consistency < 50){
	printf("\n\nYou are progressing! Keep it up!");
} else if(Consistency < 100){
	printf("\n\nYou read on most days of the week! Good work!");
} else if(Consistency = 100){
	printf("\n\nAMAZING!!!! You make sure to read every single day of the week!");
}

	return 0;
}
