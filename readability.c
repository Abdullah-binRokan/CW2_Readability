#include <cs50.h>
#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

// declare function (prototype)
float get_reading_level(string text);
void print_grade_level(float index);

int main(void)
{
    // Prompt user for text
    string text = get_string("Text: ");

    // Compute the reading level
    float reading_level = get_reading_level(text);

    // Print the grade level
    print_grade_level(reading_level);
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
            if (isspace(text[i - 1]))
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
void print_grade_level(float index)
{
    if (index < 1)
    {
        printf("Before Grade 1\n");
    }
    else if (index >= 16)
    {
        printf("Grade 16+\n");
    }
    else
    {
        // print grade level rounded to nearest integer
        printf("Grade %i\n", (int) round(index));
    }
}