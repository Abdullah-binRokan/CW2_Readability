#include <cs50.h>
#include <ctype.h>
#include <string.h>
#include <stdio.h>

// declare function (prototype)
float get_reading_level(string text);

int main(void)
{
    // Prompt user for text
    string text = get_string("Text: ");

    // Compute the reading level
    float reading_level = get_reading_level(text);

    // Print the grade level
}

// Define get_reading_level helper function
float get_reading_level(string text)
{
    int letters = 0;
    for (int i = 0, length = strlen(text); i < length; i++)
    {
        // count letters, words, and sentences
        if (isalpha(text[i]))
        {
            letters += 1;
        }
    }
    printf("letters: %i\n", letters);
    // calculate the averages of letters and sentences per 100 words
    // return the Coleman-Liau index (index = 0.0588 * L - 0.296 * S - 15.8)
}

// Define print_grade_level helper function
    // if grade_level < 1
        // print "Before Grade 1"
    // else if grade_level >= 16
        // print "Grade 16+"
    // else
        // print grade_level rounded to nearest integer