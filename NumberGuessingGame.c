#include <stdio.h>
#include <stdlib.h>
#include <time.h>
    int main() {
        srand(time(0)); // Random number
        printf("AAROHI MANDAL\nRU-25-10013\n");
    int n;//n (limit)
        printf("Number between 1 to n\n");
        printf("Enter the number n(limit) :");
        scanf("%d", &n);
    long long int secretNum=rand()%n+1; //Random number between 1 and n
    int guess;
    int maxAttempts=10; // Maximum attempts
    int attempt;
        printf("Welcome to the Number Guessing Game!\n");
        printf("You have %d attempts to guess the secret number between 1 and %d.\n", maxAttempts, n);
    for(attempt=1;attempt<=maxAttempts;attempt++){
        printf("Attempt %d: Enter your guess:", attempt);
        scanf("%d", &guess);
    if(guess==secretNum){
        printf("Congratulations! You guessed the number %d.\n", secretNum);
        break;
    }else if(guess<secretNum){
        printf("Too low! Try a higher number.\n");
    }else{
        printf("Too high! Try a lower number.\n");}
    }if(guess!=secretNum){
        printf("Sorry, you've used all %d attempts. The secret number was %d.\n", maxAttempts, secretNum);
    }return 0;
}
// OUTPUT 
// AAROHI MANDAL
// RU-25-10013
// Number between 1 to n
// Enter the number n(limit) :200
// Welcome to the Number Guessing Game!
// You have 10 attempts to guess the secret number between 1 and 200.
// Attempt 1: Enter your guess:100
// Too high! Try a lower number.
// Attempt 2: Enter your guess:50
// Too low! Try a higher number.
// Attempt 3: Enter your guess:70
// Too low! Try a higher number.
// Attempt 4: Enter your guess:80
// Too high! Try a lower number.
// Attempt 5: Enter your guess:75
// Congratulations! You guessed the number 75.