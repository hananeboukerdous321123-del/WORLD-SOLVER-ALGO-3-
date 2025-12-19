#include "game.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

char dictionary[MAX_WORDS][WORD_LENGTH + 1];
int word_count = 0;
char target_word[WORD_LENGTH + 1];

void load_dictionary(const char *filename) {
    FILE *file = fopen(filename, "r");
    if (!file) {
        printf("Error: cannot open dictionary file.\n");
        exit(1);
    }

    while (fscanf(file, "%s", dictionary[word_count]) != EOF) {
        word_count++;
    }
    fclose(file);
}

void choose_target_word() {
    srand(time(NULL));
    strcpy(target_word, dictionary[rand() % word_count]);
}

int is_valid_word(const char *word) {
    for (int i = 0; i < word_count; i++) {
        if (strcmp(word, dictionary[i]) == 0)
            return 1;
    }
    return 0;
}

void evaluate_guess(const char *guess, char *feedback) {
    for (int i = 0; i < WORD_LENGTH; i++) {
        if (guess[i] == target_word[i])
            feedback[i] = 'G';
        else if (strchr(target_word, guess[i]))
            feedback[i] = 'Y';
        else
            feedback[i] = 'X';
    }
    feedback[WORD_LENGTH] = '\0';
}