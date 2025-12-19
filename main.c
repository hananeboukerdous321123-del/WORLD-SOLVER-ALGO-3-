#include "game.h"
#include "solver.h"

int main() {
    load_dictionary("words.txt");
    choose_target_word();
    solver_play();
    return 0;
}