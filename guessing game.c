#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/*Computer should generate a random number betwn 1-20
too high guess n.o>seccret
too low guess<secret
congrats guess==secret n.o
*/

int main() {
    int secretNumber, guess, attempts = 0;

    // generate a random number
    srand(time(0));
    secretNumber = rand() % 20 + 1;

    printf("This is a number guessing game!\n");


    do {
        printf("Enter your guess: ");
        scanf("%d", &guess);
        attempts++;

        if (guess > secretNumber) {
            printf("Too high!\n");
        } else if (guess < secretNumber) {
            printf("Too low!\n");
        } else {
            printf("Congratulations! You guessed it right in %d attempts.\n", attempts);
        }

    } while (guess != secretNumber);

    return 0;
}
