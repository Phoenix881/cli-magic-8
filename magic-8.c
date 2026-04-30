/*
    Command Line Implementation of Magic 8 Ball game
    Author: Karim 'Kieran' Abilgaziyev
    Date: 30 April, 2026
*/

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#include <getopt.h>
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

// answer options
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

void printBall();

int main(int argc, char* argv[]) {
    srand(time(NULL));

    // Either two or four command line arguments possible
    // Either: ./magic --question "Should I tranfer from Mathematics to Computer Science?"
    // Or: ./magick --fair-probabilities true --question "Should I tranfer from Mathematics to Computer Science?"

    if (argc == 1) {
        printf("Usage: ./magic [options] question\n");
        return 1;
    }

    int opt;

    struct option long_options[] = {
        {"help", no_argument, NULL, 'h'},
        {"fair_probabilities",  required_argument, NULL, 'f'},
        {0, 0, 0, 0}
    };
    
    while ((opt = getopt_long(argc, argv, "hf:", long_options, NULL)) != -1) {
        switch (opt) {
            case 'h':
                printf("Help selected\n");
                printf("-h, --help:\t\t\t\tDisplay this message\n");
                printf("-f, --fair_probabilities [true/false]:\tSet probabilities for replies. Default is false.\n");
                return 0;

            case 'f':
                printf("fair_probabilities: %s\n", optarg);
                if (strcmp("true", optarg) == 0) {
                    usingOriginalProbabilities = false; 
                }
                break;
            
            default:
                return 1;
        }
    }

    int question_length = 0;
    for (int i = optind; i < argc; i++) {
        question_length += strlen(argv[i]);

        if (i < argc - 1) {
            question_length += 1; // space between words
        }
    }
    question_length++; // to account for '\0'

    char question[question_length];
    question[0] = '\0';

    for (int i = optind; i < argc; i++) {
        strcat(question, argv[i]);

        if (i < argc - 1) {
            strcat(question, " ");
        }
    }

    printf("Question: %s\n", question);

    // printBall();

    return 0;
}

void printBall() {
    printf("     .------.\n");
    printf("   .'      //`.\n");
    printf("  /       //   \\\n");
    printf(" |       //     :\n");
    printf(" :      //      |\n");
    printf("  \\    //      /\n");
    printf("   `._//    _.'\n");
    printf("     `\"----\"\'\n");
}