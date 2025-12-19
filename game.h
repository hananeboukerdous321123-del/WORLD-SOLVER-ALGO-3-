#ifndef GAME_H
#define GAME_H

#define WORD_LENGTH 5
#define MAX_ATTEMPTS 6
#define MAX_WORDS 1000

extern char dictionary[MAX_WORDS][WORD_LENGTH + 1];
extern int word_count;
extern char target_word[WORD_LENGTH + 1];

void load_dictionary(const char *filename);
void choose_target_word();
void evaluate_guess(const char *guess, char *feedback);
int is_valid_word(const char *word);

#endif