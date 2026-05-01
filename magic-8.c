/*
    Command Line Implementation of Magic 8 Ball game
    Author: Karim 'Kieran' Abilgaziyev
    Date: 2 May, 2026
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
    So the probabilities of what type of reply will be
    chosen are not equally likely.
    It is 50% for positive, 25% for neutral, 25% for negative.
    To address this, I made it possible so that
    user can choose to have standard (original) probabilities
    or to have all-reply-types-equally-likely probabilities.
    In that case, 33.3% is probability for positive, neutral,
    or negative type of reply.
*/

// default are the original Magic 8 Ball probabilities
bool usingOriginalProbabilities = true; 

void printBall(int);
int chooseRandomPhrase();

int main(int argc, char* argv[]) {
    srand(time(NULL)); // set random seed

    // parse command line arguments
    if (argc == 1) {
        printf("Usage: ./magic [options] question\n");
        return 1;
    }

    int opt;

    struct option long_options[] = {
        {"help", no_argument, NULL, 'h'},
        {"original-probabilities",  required_argument, NULL, 'o'},
        {0, 0, 0, 0}
    };
    
    while ((opt = getopt_long(argc, argv, "ho:", long_options, NULL)) != -1) {
        switch (opt) {
            case 'h':
                printf("Usage: ./magic [options] question\nOptions:\n");
                printf("%-42s %s\n", 
                    "-h, --help:", "Display this message");
                printf("%-42s %s\n", 
                    "-o, --original-probabilities [true/false]:", 
                    "Set probabilities for replies. Default is true.");
                return 0;
            case 'o':
                if (strcmp("false", optarg) == 0) {
                    usingOriginalProbabilities = false; 
                } else if (strcmp("true", optarg) == 0) {
                    usingOriginalProbabilities = true;
                } else {
                    printf("Error: --original-probabilities must be true or false.\n");
                    return 1;
                }
                break; 
            default:
                return 1;
        }
    }

    if (optind >= argc) {
        printf("Error: missing question.\n");
        printf("Usage: ./magic [options] question\n");
        return 1;
    }

    int question_length = 0;
    for (int i = optind; i < argc; i++) {
        question_length += strlen(argv[i]);

        if (i < argc - 1) {
            // space after each word but not after the last one
            question_length += 1; 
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

    // print magic ball with random phrase
    printf("The question asked was \"%s\" \n   and my answer shall be...\n", question);
    int randomPhrase = chooseRandomPhrase();
    if (randomPhrase == -1)
        return 1;
    printBall(randomPhrase);
    
    return 0;
}

void printBall(int phrase) {
    switch (phrase) {
        case 0:
            printf("     .------.\n   .'      //`.\n  /       //   \\\n |    It is     :\n :   certain    |\n  \\    //      /\n   `._//    _.'\n     `\"----\"\'\n");
            break;
        case 1:
            printf("     .------.\n   .'      //`.\n  /       //   \\\n |     It is    :\n : decidedly so |\n  \\    //      /\n   `._//    _.'\n     `\"----\"\'\n");
            break;
        case 2:
            printf("     .------.\n   .'      //`.\n  /       //   \\\n |   Without    :\n :   a doubt    |\n  \\    //      /\n   `._//    _.'\n     `\"----\"\'\n");
            break;
        case 3:
            printf("     .------.\n   .'      //`.\n  /       //   \\\n |     Yes      :\n :  definitely  |\n  \\    //      /\n   `._//    _.'\n     `\"----\"\'\n");
            break;
        case 4:
            printf("     .------.\n   .'      //`.\n  /       //   \\\n | You may rely :\n :    on it     |\n  \\    //      /\n   `._//    _.'\n     `\"----\"\'\n");
            break;
        case 5:
            printf("     .------.\n   .'      //`.\n  /       //   \\\n | As I see it, :\n :     yes      |\n  \\    //      /\n   `._//    _.'\n     `\"----\"\'\n");
            break;
        case 6:
            printf("     .------.\n   .'      //`.\n  /       //   \\\n |     Most     :\n :    likely    |\n  \\    //      /\n   `._//    _.'\n     `\"----\"\'\n");
            break;
        case 7:
            printf("     .------.\n   .'      //`.\n  /       //   \\\n |    Outlook   :\n :     good     |\n  \\    //      /\n   `._//    _.'\n     `\"----\"\'\n");
            break;
        case 8:
            printf("     .------.\n   .'      //`.\n  /       //   \\\n |     Yes      :\n :      //      |\n  \\    //      /\n   `._//    _.'\n     `\"----\"\'\n");
            break;
        case 9:
            printf("     .------.\n   .'      //`.\n  /       //   \\\n | Signs point  :\n :    to yes    |\n  \\    //      /\n   `._//    _.'\n     `\"----\"\'\n");
            break;
        case 10:
            printf("     .------.\n   .'      //`.\n  /       //   \\\n |  Reply hazy  :\n :   try again  |\n  \\   later    /\n   `._//    _.'\n     `\"----\"\'\n");
            break;
        case 11:
            printf("     .------.\n   .'      //`.\n  /       //   \\\n |  Ask again   :\n :    later     |\n  \\    //      /\n   `._//    _.'\n     `\"----\"\'\n");
            break;
        case 12:
            printf("     .------.\n   .'      //`.\n  /       //   \\\n |  Better not  :\n : tell you now |\n  \\    //      /\n   `._//    _.'\n     `\"----\"\'\n");
            break;
        case 13:
            printf("     .------.\n   .'      //`.\n  /       //   \\\n |    Cannot    :\n : predict now  |\n  \\    //      /\n   `._//    _.'\n     `\"----\"\'\n");
            break;
        case 14:
            printf("     .------.\n   .'      //`.\n  /       //   \\\n | Concentrate  :\n :   and ask    |\n  \\   again    /\n   `._//    _.'\n     `\"----\"\'\n");
            break;
        case 15:
            printf("     .------.\n   .'      //`.\n  /       //   \\\n | Don\'t count  :\n :    on it     |\n  \\    //      /\n   `._//    _.'\n     `\"----\"\'\n");
            break;
        case 16:
            printf("     .------.\n   .'      //`.\n  /       //   \\\n | My reply is  :\n :     no       |\n  \\    //      /\n   `._//    _.'\n     `\"----\"\'\n");
            break;
        case 17:
            printf("     .------.\n   .'      //`.\n  /       //   \\\n |  My sources  :\n :    say no    |\n  \\    //      /\n   `._//    _.'\n     `\"----\"\'\n");
            break;
        case 18:
            printf("     .------.\n   .'      //`.\n  /       //   \\\n | Outlook not  :\n :   so good    |\n  \\    //      /\n   `._//    _.'\n     `\"----\"\'\n");
            break;
        case 19:
            printf("     .------.\n   .'      //`.\n  /       //   \\\n |     Very     :\n :   doubtful   |\n  \\    //      /\n   `._//    _.'\n     `\"----\"\'\n");
            break;
        default:
            printf("Error: invalid phrase index.\n");
            break;
    }    
}

int chooseRandomPhrase() {
    if (usingOriginalProbabilities == true) 
        return ( rand() % 20 ); // random number from 0 to 19

    // For all-reply-types-equally-likely probabilities    
    switch ( rand() % 3 ) { // one random type of replies 
        case 0:
            // positive, so indices possible are [0, 9]
            return ( rand() % 10 ); // random number from 0 to 9
        case 1:
            // neutral, so indices possible are [10, 14]
            return ( (rand() % 5) + 10 ); // random number from 0 to 4 shifted by 10
        case 2:
            // negative, [15, 19]
            return ( (rand() % 5) + 15);
    }

    return -1; // something went wrong
}