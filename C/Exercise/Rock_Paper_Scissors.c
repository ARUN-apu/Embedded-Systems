/*
Rock, Paper, Scissors game
player 1: Rock
Player 2: (Computer): scirrors --> player 1 gets 1 point

rock vs scissors - rock wins
paper vs scissors - scissors wins

write a C program to allow user to play this game three times with computer. Log the scores of computer and the player.
Dislay the name of the winner at the end.

//Notes: You have to display name of the player during the game. Take users name as an input from the user.
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int genrateRandomNumber(int n)
{
    srand(time(NULL));
    return rand() % n;
}

int greater(char c1, char c2)
{
    // For Rock, Paper, Scissors game-  Returns 1 if c1 > c2 and 0 otherwise. if c1 == c2 it will return -1.

    if (c1 == c2)
    {
        return -1;
    }
    if ((c1 == 'r') && (c2 == 's'))
    {
        return 1;
    }
    else if ((c1 == 's') && (c2 == 'r'))
    {
        return 1;
    }
    else
    {
        return 0;
    }

    if ((c1 == 'p') && (c2 == 'r'))
    {
        return 1;
    }
    else if ((c1 == 'r') && (c2 == 'p'))
    {
        return 1;
    }
    else
    {
        return 0;
    }

    if ((c1 == 's') && (c2 == 'p'))
    {
        return 1;
    }
    else if ((c1 == 'p') && (c2 == 's'))
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int main()
{
    int playerScore = 0, compScore = 0, temp;
    char playerChar, compChar;
    char dict[] = {'r', 'p', 's'};
    printf("Welcome to the Rock, Paper, Scissors Game. \n");
    for (int i = 0; i < 3; i++)
    {
        // Take Player's 1 input
        printf("Player 1's Turn: \n");
        printf("Choose 1 for Rock, 2 for Paper and 3 for Scissors\n");
        scanf("%d", &temp);
        getchar();
        playerChar = dict[temp - 1];
        printf("You Choose %c\n\n", playerChar);

        // Take Computer's input
        printf("Comuter's Turn: \n");
        printf("Choose 1 for Rock, 2 for Paper and 3 for Scissors\n");
        temp = genrateRandomNumber(3) + 1;
        compChar = dict[temp - 1];
        printf("Computer Choose %c\n\n", compChar);

        // Compare the Scores
        if (greater(compChar, playerChar) == 1)
        {
            compScore += 1;
            printf("Computer got the point! \n");
        }
        else if (greater(compChar, playerChar) == -1)
        {
            playerScore += 1;
            compScore += 1;
            printf("This round is tie!\n");
        }
        else
        {
            playerScore += 1;
            printf("You got the point!\n");
        }

        printf("Yor's Score: %d\nComputer's Score: %d\n\n", playerScore, compScore);
    }

    if (playerScore > compScore)
    {
        printf("You win the game.\n");
    }
    else if (playerScore < compScore)
    {
        printf("Computer win the game\n");
    }
    else
    {
        printf("Match is draw.\n");
    }
    return 0;
}