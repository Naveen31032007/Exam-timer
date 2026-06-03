#include <stdio.h>
#include <conio.h>
#include <time.h>

int main()
{
    const int totalQuestions = 121;
    const int totalMinutes = 120;
    const int totalSeconds = totalMinutes * 60;
    int i, arr[121];
    int remainingSeconds, remainingMinutes, seconds, input, key;
    time_t startTime, currentTime;

    startTime = time(NULL);

    printf("******Finish %d questions in %d minutes******\n", totalQuestions, totalMinutes);
    printf("******Enter your options between 1 to 4******\n");

    for (i = 0; i < totalQuestions; i++)
    {
        input = 0;

        while (1)
        {
            currentTime = time(NULL);
            remainingSeconds = totalSeconds - (int)(currentTime - startTime);

            if (remainingSeconds <= 0)
            {
                printf("\nTime is over.\n");
                return 0;
            }

            remainingMinutes = remainingSeconds / 60;
            seconds = remainingSeconds % 60;

            printf("\rTime left %03d:%02d | Question %d: %d ", remainingMinutes, seconds, i + 1, input);

            if (_kbhit())
            {
                key = _getch();

                if (key >= '0' && key <= '9')
                {
                    input = input * 10 + (key - '0');
                }
                else if (key == 8)
                {
                    input = input / 10;
                }
                else if (key == 13)
                {
                    arr[i] = input;
                    printf("\n");
                    break;
                }
            }
        }
    }

    printf("\nYour chosen options are---->\n");

    for (i = 0; i < totalQuestions; i++)
    {
        if (arr[i] >= 1 && arr[i] <= 4)
        {
            printf("Question %d answer is %d\n", i + 1, arr[i]);
        }
        else
        {
            printf("Question %d answer is Invalid input\n", i + 1);
        }
    }

    return 0;
}
