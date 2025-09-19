#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>


int genRandom() {
	int random = rand() % (100 - 1 + 1) + 1;
	return random;
}

int main() {

	srand(time(NULL));
	int theNumber = genRandom();
	int guess;
	int tries = 0;

	printf("Guess the number between 1 and 100: ");

	do {
		tries++;
		scanf("%d", &guess);

		if (guess > theNumber) {
			printf("Incorrect! Number is lower, guess again: ");
		}
		if (guess < theNumber) {
			printf("Incorrect! Number is higher, guess again: ");
		}
	} while (guess != theNumber);

	printf("Correct! The number was %d and it took you %d tries!",theNumber, tries);

	return 0;
}