#include<stdio.h>
#include<conio.h>
#include<windows.h>
#include<stdlib.h>
#include<time.h>

#define LANES 3
#define ROWS 12

typedef struct {
    int lane;
    int row;
    int active;
} Obstacle;

typedef struct {
    int lane;
    int row;
    int active;
} Powerup;

void playGame()
{
    srand(time(0));

    int playerLane = 1;
    int score = 0;
    int lives = 3;
    int speed = 150;

    Obstacle obs1 = { rand() % 3, 0, 1 };
    Obstacle obs2 = { rand() % 3, -6, 1 };
    Powerup p = { rand() % 3, -10, 1 };

    int shield = 0;
    int slow = 0;

    while (1)
    {
        // Input
        if (_kbhit())
        {
            char ch = getch();
            if (ch == 75 && playerLane > 0) playerLane--;
            else if (ch == 77 && playerLane < 2) playerLane++;
        }

        // Clear Screen
        system("cls");

        printf("Lives: %d   Score: %d   %s\n", lives, score, shield ? "[SHIELD ACTIVE]" : "");

        // Draw top line
        printf("|--- --- ---|\n");

        // GAME AREA
        for (int r = 0; r < ROWS; r++)
        {
            // Obstacle / Powerup positions
            int draw[3] = { ' ', ' ', ' ' };

            if (obs1.active && obs1.row == r)
                draw[obs1.lane] = 1;

            if (obs2.active && obs2.row == r)
                draw[obs2.lane] = 1;

            if (p.active && p.row == r)
                draw[p.lane] = '$';    // Powerup icon

            printf("|");
            for (int l = 0; l < LANES; l++)
            {
                if (draw[l] == 1)
                    printf("  %c  ", 1);
                else if (draw[l] == '$')
                    printf("  %c  ", '$');
                else
                    printf("     ");
            }
            printf("|\n");
        }

        // Player
        printf("|");
        for (int l = 0; l < LANES; l++)
        {
            if (l == playerLane)
                printf("  %c  ", 2);  // Player icon
            else
                printf("     ");
        }
        printf("|\n");

        // Collision
        if ((obs1.row == ROWS && obs1.lane == playerLane) ||
            (obs2.row == ROWS && obs2.lane == playerLane))
        {
            if (shield == 0)
            {
                lives--;
                if (lives == 0)
                {
                    printf("\nGAME OVER!\nYour Score: %d\n", score);
                    break;
                }
            }
            shield = 0;   
        }

        // Powerup collection
        if (p.row == ROWS && p.lane == playerLane)
        {
            shield = 1;      // shield powerup
            p.active = 0;
        }

        Sleep(slow ? speed + 80 : speed);

        // Move objects down
        obs1.row++;
        obs2.row++;
        p.row++;

        // Reset obstacles
        if (obs1.row > ROWS) {
            obs1.row = 0;
            obs1.lane = rand() % 3;
            score++;
        }

        if (obs2.row > ROWS) {
            obs2.row = -5;
            obs2.lane = rand() % 3;
            score++;
        }

        // Reset powerup
        if (p.row > ROWS) {
            p.row = -10;
            p.lane = rand() % 3;
            p.active = 1;
        }

        // Difficulty increase
        if (score % 5 == 0 && speed > 40)
            speed--;

    }
}

int main()
{
    char choice;
    while (1)
    {
        system("cls");
        printf("\n==== ADVANCED LANE GAME ====\n");
        printf("Controls: ← → to move\n");
        printf("Powerup: $ = SHIELD\n");
        printf("Avoid Obstacles!\n\n");
        printf("Press any key to start...\n");

        getch();
        playGame();

        printf("\nPlay Again? (y/n): ");
        scanf(" %c", &choice);

        if (choice == 'n' || choice == 'N')
        {
            printf("\nThanks for playing!\n");
            break;
        }
    }
    return 0;
}