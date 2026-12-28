
#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define MAX_WORD_LENGTH 50
#define MAX_TRIES 6

// Structure to store a word and its hint
struct WordWithHint
{
    char word[MAX_WORD_LENGTH];
    char hint[MAX_WORD_LENGTH];
};

// Function declaration
void displayWord(const char guessedWord[]);

int main()
{
    // Initialize random number generator
    srand(time(0));

    // List of words with hints
    struct WordWithHint wordList[] = {
        {"geeksforgeeks", "Computer coding"},
        {"elephant", "A large mammal with a trunk"},
        {"pizza", "A popular Italian dish"},
        {"beach", "Sandy shore by the sea"}
    };

    // Generate a random word index
    int wordIndex = rand() % 4;

    // Store the selected word and hint
    const char *secretWord = wordList[wordIndex].word;
    const char *hint = wordList[wordIndex].hint;

    int wordLength = strlen(secretWord);

    // Store guessed characters
    char guessedWord[MAX_WORD_LENGTH];

    // Track already guessed letters
    bool guessedLetters[26] = {false};

    // Initialize hidden word with underscores
    for (int i = 0; i < wordLength; i++)
    {
        guessedWord[i] = '_';
    }

    guessedWord[wordLength] = '\0';

    int tries = 0;

    printf("\n====================================\n");
    printf("       WELCOME TO GUESS THE WORD\n");
    printf("====================================\n");

    printf("\nGuess the hidden word using the given hint.\n");
    printf("Hint: %s\n", hint);

    printf("\nYou have only %d chances.\n", MAX_TRIES);

    // Game loop
    while (tries < MAX_TRIES)
    {
        printf("\n------------------------------------\n");

        // Display current word
        displayWord(guessedWord);

        printf("Remaining chances: %d\n", MAX_TRIES - tries);

        char guess;

        printf("\nEnter one character: ");
        scanf(" %c", &guess);

        guess = tolower(guess);

        // Validate user input
        if (guess < 'a' || guess > 'z')
        {
            printf("Invalid input! Please enter an alphabet.\n");
            continue;
        }

        // Check duplicate character
        if (guessedLetters[guess - 'a'])
        {
            printf("You have already guessed this character. Try another.\n");
            continue;
        }

        guessedLetters[guess - 'a'] = true;

        bool found = false;

        // Check character in the secret word
        for (int i = 0; i < wordLength; i++)
        {
            if (secretWord[i] == guess)
            {
                guessedWord[i] = guess;
                found = true;
            }
        }

        // Display guess result
        if (found)
        {
            printf("\nGood job! Correct character.\n");
        }
        else
        {
            printf("\nWrong guess! Try another character.\n");
            tries++;
        }

        // Check whether the complete word is guessed
        if (strcmp(secretWord, guessedWord) == 0)
        {
            printf("\n====================================\n");
            printf("          CONGRATULATIONS!\n");
            printf("====================================\n");

            printf("You guessed the correct word: %s\n", secretWord);
            printf("You won the game!\n");

            break;
        }
    }

    // Check losing condition
    if (tries >= MAX_TRIES)
    {
        printf("\n====================================\n");
        printf("             GAME OVER!\n");
        printf("====================================\n");

        printf("You have used all your chances.\n");
        printf("The correct word was: %s\n", secretWord);

        printf("Better luck next time! Try again.\n");
    }

    return 0;
}

// Function to display the guessed word
void displayWord(const char guessedWord[])
{
    printf("\nWord: ");

    for (int i = 0; guessedWord[i] != '\0'; i++)
    {
        printf("%c ", guessedWord[i]);
    }

    printf("\n");
}

