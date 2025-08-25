#include <cs50.h>   // To use get_string
#include <ctype.h>  // To use isalpha, toupper
#include <stdio.h>  // To use printf
#include <string.h> // To use strlen

// Array containing the Scrabble point values for each letter (A-Z)
int POINTS[] = {1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3, 1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10};

// Function prototype for computing the score of a word
int compute_score(string word);

int main(void)
{
    // Prompt user for Player 1's word
    string word1 = get_string("Player 1: ");
    // Prompt user for Player 2's word
    string word2 = get_string("Player 2: ");

    // Compute scores for both words
    int score1 = compute_score(word1);
    int score2 = compute_score(word2);

    // Compare scores and print the winner or a tie
    if (score1 > score2)
    {
        printf("Player 1 Wins!\n");
    }
    else if (score2 > score1)
    {
        printf("Player 2 Wins!\n");
    }
    else
    {
        printf("Tie!\n");
    }
}

// Function that calculates the total Scrabble score for a given word
int compute_score(string word)
{
    int total_score = 0; // Initialize total score

    // Iterate through each character in the word
    for (int i = 0; i < strlen(word); i++) {
        char current_char = word[i];

        // Check if the character is an alphabet letter
        if (isalpha(current_char))
        {
            // Convert character to uppercase
            char upper_char = toupper(current_char);
            // Calculate index in POINTS array (A=0, B=1, ..., Z=25)
            int index = upper_char - 'A';
            // Get the point value for the letter
            int point_value = POINTS[index];
            // Add the point value to the total score
            total_score += point_value;
        }
    }

    return total_score; // Return the computed score
}