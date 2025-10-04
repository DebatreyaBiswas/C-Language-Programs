#include <stdio.h>
#include <stdlib.h> 
#include <time.h>   


void guess_the_number_game() {
    int secretNumber;
    int guess;
    int maxNumber = 100;
    int attempts = 0;

   
    srand(time(0));

    
    secretNumber = (rand() % maxNumber) + 1;

    printf("****************************************\n");
    printf("     Welcome to Guess the Number!      \n");
    printf("I'm thinking of a number between 1 and %d.\n", maxNumber);
    printf("Try to guess it!\n");
    printf("****************************************\n\n");

   
    do {
        printf("Enter your guess: ");
       
        if (scanf("%d", &guess) != 1) {
           
            printf("Invalid input. Please enter a number.\n");
           
            while (getchar() != '\n');
            continue; 
        }

        attempts++; 
        
        if (guess > secretNumber) {
            printf("Too high! Try again.\n");
        } else if (guess < secretNumber) {
            printf("Too low! Try again.\n");
        } else {
          
            printf("\nCONGRATULATIONS! You guessed the number %d!\n", secretNumber);
            printf("It took you %d attempts.\n", attempts);
        }

    } while (guess != secretNumber); 
}

int main() {
    guess_the_number_game();

    return 0;
}
