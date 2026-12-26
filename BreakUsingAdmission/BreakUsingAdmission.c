
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void firstYear()
{
    printf("\nFirst Year: Admission Completed.");
}

void secondYear()
{
    printf("\nSecond Year: Exams Completed.");
}

void thirdYear()
{
    printf("\nThird Year: Final Exams Completed.");
}

void fourthYear()
{
    printf("\nFourth Year: Degree Completed.");
}

int main()
{
    int randomNumber;

    srand(time(NULL));

    randomNumber = rand() % 4 + 1;

    printf("Welcome to College Journey!\n");

    for (int year = 1; year <= 4; year++)
    {
        if (year == 1)
            firstYear();

        else if (year == 2)
            secondYear();

        else if (year == 3)
            thirdYear();

        else
            fourthYear();

        if (randomNumber == year && year <= 3)
        {
            if (year == 1)
                printf("\nSSC Exam Cleared! Leaving College.");

            else if (year == 2)
                printf("\nJEE Exam Cleared! Leaving College.");

            else
                printf("\nPlacement Completed! Leaving College.");

            break;
        }
    }

    if (randomNumber == 4)
        printf("\nCongratulations! College Journey Completed.");

    printf("\n\nProgram Ended.");

    return 0;
}
