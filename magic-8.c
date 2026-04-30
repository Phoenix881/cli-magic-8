/*
    Command Line Implementation of Magic 8 Ball game
    Author: Karim 'Kieran' Abilgaziyev
    Date: 30 April, 2026
*/

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#include <time.h>

/*
    Magic 8 Ball originally has 20 possible replies: 
    10 positive, 5 neutral, and 5 negative; 
    So their probabilities are not equally likely.
    To address this, I made it possible so that
    user can choose to have standard probabilities
    or to have all-replies-euqlly-likely probabilities
*/

// default are the original Magic 8 Ball probabilities
bool usingOriginalProbabilities = true; 

int main(int argc, char* argv[]) {
    srand(time(NULL));

    if (argc == 2) {
        if (strcmp("--fair-probabilities", argv[1]) == 0) {
            usingOriginalProbabilities = false;
            printf("Fair probabilities mode\n");
        } else {
            printf("Warning: Unknown command line argument\n");
            return 1;
        }
    } else if (argc == 1) {
        ; 
    } else {
        printf("Warning: Too many command line arguments\n");
        return 2;
    }

    const char *answers[20] = {
        "It is certain.",
        "It is decidedly so.",
        "Without a doubt.",
        "Yes definitely.",
        "You may rely on it.",
        "As I see it, yes.",
        "Most likely.",
        "Outlook good.",
        "Yes.",
        "Signs point to yes.",
        "Reply hazy, try again.",
        "Ask again later.",
        "Better not tell you now.",
        "Cannot predict now.",
        "Concentrate and ask again.",
        "Don't count on it.",
        "My reply is no.",
        "My sources say no.",
        "Outlook not so good.",
        "Very doubtful."
    };

    return 0;
}