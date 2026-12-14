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
    printf("Index: %f\n", reading_level);

    // Print the grade level
}

// Define get_reading_level helper function
float get_reading_level(string text)
{
    int letters = 0;
    int words = 1;
    int sentences = 0;
    for (int i = 0, length = strlen(text); i < length; i++)
    {
        // count letters
        if (isalpha(text[i]))
        {
            letters += 1;
        }

        // count words based on spaces 
        if (isspace(text[i]))
        {
            // handle edge case when there are consecutive spaces
            if (isspace(text[i-1]))
            {
                continue;
            }
            words += 1;
        }

        // Count sentences based on some punctuation
        if (text[i] == '.' || text[i] == '!' || text[i] == '?')
        {
            sentences += 1;
        }
    }
    // calculate the averages of letters and sentences per 100 words
    float letters_avg = ((float) letters / words) * 100;
    float sentences_avg = ((float) sentences / words) * 100;
    // return the Coleman-Liau index (index = 0.0588 * L - 0.296 * S - 15.8)
    return 0.0588 * letters_avg - 0.296 * sentences_avg - 15.8;
}

// Define print_grade_level helper function
    // if grade_level < 1
        // print "Before Grade 1"
    // else if grade_level >= 16
        // print "Grade 16+"
    // else
        // print grade_level rounded to nearest integer