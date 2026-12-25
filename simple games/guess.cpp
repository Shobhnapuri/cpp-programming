#include <stdio.h>

int main() {
    int guess;

    printf("Guess the number between 1 and 10: ");
    scanf("%d", &guess);

    if(guess == 7) {
        printf("Congratulations! You Win!");
    }
    else {
        printf("Wrong Guess! Try Again.");
    }

    return 0;
}
