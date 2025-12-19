#include "solver.h"
#include "game.h"
#include <stdio.h>
#include <string.h>

void solver_play() {
    char feedback[WORD_LENGTH + 1];

    for (int attempt = 1; attempt <= MAX_ATTEMPTS; attempt++) {
        char *guess = dictionary[attempt % word_count];
        evaluate_guess(guess, feedback);

        printf("Attempt %d: %s -> %s\n", attempt, guess, feedback);

        if (strcmp(guess, target_word) == 0) {
            printf("Solver succeeded!\n");
            return;
        }
    }

    printf("Solver failed. Target word was: %s\n", target_word);
}