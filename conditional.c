#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void main() {
    int choice, number, i;
    
    srand(time(NULL)); 
    
    do {
        printf("\n----- Conditional Statements Menu -----");
        printf("\n1. Check if a number is even or odd");
        printf("\n2. Check the Day of week");
        printf("\n3. Countdown");
        printf("\n4. Guess the number") ;
        printf("\n5. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1: 
                printf("\nEnter a number: ");
                scanf("%d", &number);
                if (number % 2 == 0)
                    printf("%d is Even.\n", number);
                else
                    printf("%d is Odd.\n", number);
                break;
                
            case 2: 
                printf("\nEnter day number (1=Monday, 7=Sunday): ");
                scanf("%d", &number);
                switch(number) {
                    case 1: printf("Monday\n"); break;
                    case 2: printf("Tuesday\n"); break;
                    case 3: printf("Wednesday\n"); break;
                    case 4: printf("Thursday\n"); break;
                    case 5: printf("Friday\n"); break;
                    case 6: printf("Saturday\n"); break;
                    case 7: printf("Sunday\n"); break;
                    default: printf("Invalid day number.\n");
                }
                break;
                
            case 3: 
                printf("\nEnter a number to start countdown: ");
                scanf("%d", &number);
                for(i = number; i >= 0; i--) {
                    printf("%d ", i);
                }
                printf("\n");
                break;
                
            case 4: {
                int guess, secret = rand() % 10 + 1;
                printf("\nGuess a number between 1 and 10: ");
                while(1) {
                    scanf("%d", &guess);
                    if (guess == secret) {
                        printf("Correct You guessed it.\n");
                        break;
                    } else if (guess < secret) {
                        printf("Too low, try again: ");
                    } else {
                        printf("Too high, try again: ");
                    }
                }
                break;
            }
            
            case 5:
                printf("\nExiting program...\n");
                break;
                
            default:
                printf("\nInvalid choice, try again.\n");
        }
    } while(choice != 5);
}
