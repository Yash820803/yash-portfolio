#include  <stdio.h>

void score() {
    int score = 100;
    if(score == 100) {
        puts("score is equal to 100");
    } else {
        puts("score is not equal to 100");
    }
}

int main() {
    int i;
    for(i = 0; i < 50; i++) {
        puts("Hello, World!");
    }
    score(); // Call the score function
    return 0;
}