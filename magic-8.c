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
        // Positive replies - [0, 9]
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
        // Neutral replies - [10, 14]
        "Reply hazy, try again.",
        "Ask again later.",
        "Better not tell you now.",
        "Cannot predict now.",
        "Concentrate and ask again.",
        // Negative replies - [15, 19]
        "Don't count on it.",
        "My reply is no.",
        "My sources say no.",
        "Outlook not so good.",
        "Very doubtful."
};

void printBall(int);
int chooseRandomPhrase();

int main(int argc, char* argv[]) {
    // srand(time(NULL)); // set random seed

    // // parse command line arguments
    // if (argc == 1) {
    //     printf("Usage: ./magic [options] question\n");
    //     return 1;
    // }

    // int opt;

    // struct option long_options[] = {
    //     {"help", no_argument, NULL, 'h'},
    //     {"original_probabilities",  required_argument, NULL, 'o'},
    //     {0, 0, 0, 0}
    // };
    
    // while ((opt = getopt_long(argc, argv, "ho:", long_options, NULL)) != -1) {
    //     switch (opt) {
    //         case 'h':
    //             printf("Help selected\n");
    //             printf("%-42s %s\n", 
    //                 "-h, --help:", "Display this message");
    //             printf("%-42s %s\n", 
    //                 "-o, --original_probabilities [true/false]:", 
    //                 "Set probabilities for replies. Default is true.");
    //             return 0;
    //         case 'o':
    //             if (strcmp("false", optarg) == 0) {
    //                 usingOriginalProbabilities = false; 
    //             }
    //             break;
            
    //         default:
    //             return 1;
    //     }
    // }

    // int question_length = 0;
    // for (int i = optind; i < argc; i++) {
    //     question_length += strlen(argv[i]);

    //     if (i < argc - 1) {
    //         // space after each word but not after the last one
    //         question_length += 1; 
    //     }
    // }
    // question_length++; // to account for '\0'

    // char question[question_length];
    // question[0] = '\0';

    // for (int i = optind; i < argc; i++) {
    //     strcat(question, argv[i]);

    //     if (i < argc - 1) {
    //         strcat(question, " ");
    //     }
    // }

    // printf("The question asked was \"%s\" \n   and my answer shall be...\n", question);
    // printBall(chooseRandomPhrase());
    // printf("%s\n", answers[chooseRandomPhrase()]);

    for (int i = 0; i < 20; i++) {
        printBall(i);
    }

    return 0;
}

void printBall(int phrase) {
    switch (phrase) {
        case 0:
            printf("     .------.\n");
            printf("   .'      //`.\n");
            printf("  /       //   \\\n");
            printf(" |    It is     :\n");
            printf(" :   certain    |\n");
            printf("  \\    //      /\n");
            printf("   `._//    _.'\n");
            printf("     `\"----\"\'\n");
            break;
        case 1:
            printf("     .------.\n");
            printf("   .'      //`.\n");
            printf("  /       //   \\\n");
            printf(" |     It is    :\n");
            printf(" : decidedly so |\n");
            printf("  \\    //      /\n");
            printf("   `._//    _.'\n");
            printf("     `\"----\"\'\n");
            break;
        case 2:
            printf("     .------.\n");
            printf("   .'      //`.\n");
            printf("  /       //   \\\n");
            printf(" |   Without    :\n");
            printf(" :   a doubt    |\n");
            printf("  \\    //      /\n");
            printf("   `._//    _.'\n");
            printf("     `\"----\"\'\n");
            break;
        case 3:
            printf("     .------.\n");
            printf("   .'      //`.\n");
            printf("  /       //   \\\n");
            printf(" |     Yes      :\n");
            printf(" :  definetily  |\n");
            printf("  \\    //      /\n");
            printf("   `._//    _.'\n");
            printf("     `\"----\"\'\n");
            break;
        case 4:
            printf("     .------.\n");
            printf("   .'      //`.\n");
            printf("  /       //   \\\n");
            printf(" | You may rely :\n");
            printf(" :    on it     |\n");
            printf("  \\    //      /\n");
            printf("   `._//    _.'\n");
            printf("     `\"----\"\'\n");
            break;
        case 5:
            printf("     .------.\n");
            printf("   .'      //`.\n");
            printf("  /       //   \\\n");
            printf(" | As I see it, :\n");
            printf(" :     yes      |\n");
            printf("  \\    //      /\n");
            printf("   `._//    _.'\n");
            printf("     `\"----\"\'\n");
            break;
        case 6:
            printf("     .------.\n");
            printf("   .'      //`.\n");
            printf("  /       //   \\\n");
            printf(" |     Most     :\n");
            printf(" :    likely    |\n");
            printf("  \\    //      /\n");
            printf("   `._//    _.'\n");
            printf("     `\"----\"\'\n");
            break;
        case 7:
            printf("     .------.\n");
            printf("   .'      //`.\n");
            printf("  /       //   \\\n");
            printf(" |    Outlook   :\n");
            printf(" :     good     |\n");
            printf("  \\    //      /\n");
            printf("   `._//    _.'\n");
            printf("     `\"----\"\'\n");
            break;
        case 8:
            printf("     .------.\n");
            printf("   .'      //`.\n");
            printf("  /       //   \\\n");
            printf(" |     Yes      :\n");
            printf(" :      //      |\n");
            printf("  \\    //      /\n");
            printf("   `._//    _.'\n");
            printf("     `\"----\"\'\n");
            break;
        case 9:
            printf("     .------.\n");
            printf("   .'      //`.\n");
            printf("  /       //   \\\n");
            printf(" | Signs point  :\n");
            printf(" :    to yes    |\n");
            printf("  \\    //      /\n");
            printf("   `._//    _.'\n");
            printf("     `\"----\"\'\n");
            break;
        case 10:
            printf("     .------.\n");
            printf("   .'      //`.\n");
            printf("  /       //   \\\n");
            printf(" |  Reply hazy  :\n");
            printf(" :   try again  |\n");
            printf("  \\   later    /\n");
            printf("   `._//    _.'\n");
            printf("     `\"----\"\'\n");
            break;
        case 11:
            printf("     .------.\n");
            printf("   .'      //`.\n");
            printf("  /       //   \\\n");
            printf(" |  Ask again   :\n");
            printf(" :    later     |\n");
            printf("  \\    //      /\n");
            printf("   `._//    _.'\n");
            printf("     `\"----\"\'\n");
            break;
        case 12:
            printf("     .------.\n");
            printf("   .'      //`.\n");
            printf("  /       //   \\\n");
            printf(" |  Better not  :\n");
            printf(" : tell you now |\n");
            printf("  \\    //      /\n");
            printf("   `._//    _.'\n");
            printf("     `\"----\"\'\n");
            break;
        case 13:
            printf("     .------.\n");
            printf("   .'      //`.\n");
            printf("  /       //   \\\n");
            printf(" |    Cannot    :\n");
            printf(" : predict now  |\n");
            printf("  \\    //      /\n");
            printf("   `._//    _.'\n");
            printf("     `\"----\"\'\n");
            break;
        case 14:
            printf("     .------.\n");
            printf("   .'      //`.\n");
            printf("  /       //   \\\n");
            printf(" | Concentrate  :\n");
            printf(" :   and ask    |\n");
            printf("  \\   again    /\n");
            printf("   `._//    _.'\n");
            printf("     `\"----\"\'\n");
            break;
        case 15:
            printf("     .------.\n");
            printf("   .'      //`.\n");
            printf("  /       //   \\\n");
            printf(" | Don\'t count  :\n");
            printf(" :    on it     |\n");
            printf("  \\    //      /\n");
            printf("   `._//    _.'\n");
            printf("     `\"----\"\'\n");
            break;
        case 16:
            printf("     .------.\n");
            printf("   .'      //`.\n");
            printf("  /       //   \\\n");
            printf(" | My reply is  :\n");
            printf(" :     no       |\n");
            printf("  \\    //      /\n");
            printf("   `._//    _.'\n");
            printf("     `\"----\"\'\n");
            break;
        case 17:
            printf("     .------.\n");
            printf("   .'      //`.\n");
            printf("  /       //   \\\n");
            printf(" |  My sources  :\n");
            printf(" :    say no    |\n");
            printf("  \\    //      /\n");
            printf("   `._//    _.'\n");
            printf("     `\"----\"\'\n");
            break;
        case 18:
            printf("     .------.\n");
            printf("   .'      //`.\n");
            printf("  /       //   \\\n");
            printf(" | Outlook not  :\n");
            printf(" :   so good    |\n");
            printf("  \\    //      /\n");
            printf("   `._//    _.'\n");
            printf("     `\"----\"\'\n");
            break;
        case 19:
            printf("     .------.\n");
            printf("   .'      //`.\n");
            printf("  /       //   \\\n");
            printf(" |     Very     :\n");
            printf(" :   doubtful   |\n");
            printf("  \\    //      /\n");
            printf("   `._//    _.'\n");
            printf("     `\"----\"\'\n");
            break;
    }    
}

int chooseRandomPhrase() {
    if (usingOriginalProbabilities == true) {
        return ( (rand() % 20) + 1 ); // random number from 1 to 20
    } else {
        switch ( (rand() % 3) + 1 ) { // one random type of replies 
            case 1:
                // positive, so indecies possible are [0, 9]
                return ( (rand() % 10) ); // random number from 0 to 9
            case 2:
                // neutral, so indecies possible are [10, 14]
                return ( (rand() % 5) + 10 ); // random number from 0 to 4 shifted by 10
            case 3:
                // negative, [15, 19]
                return ( (rand() % 5) + 15);
        }
    }

    return -1; // something went wrong
}