#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main ()
{
	// intialize ramdom number generator
	srand(time(0));
	
	// Generate number between 1 to 100
	int randomNumber = (rand()%100)+1;
	int no_of_Guesses = 0;
	int Guessed;
	
	
	// Print random number
	//printf("random number:%d\n",randomNumber);
	
	
	do{
		printf("Guess the number");
		scanf("%d", &Guessed);
		if (Guessed>randomNumber){
			printf("Lower number Please!\n");
		}
		else{
			printf("Higher number Please!\n");
		}
		no_of_Guesses++; 
	}while(Guessed !=randomNumber);
	printf("you gueesed the number in %d gueeses ",no_of_Guesses);
	
	return 0 ;
	
	
}
