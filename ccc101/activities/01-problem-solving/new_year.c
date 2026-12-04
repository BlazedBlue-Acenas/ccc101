#include <stdio.h>
#include <stdlib.h>

#ifdef _WIN32
#include <windows.h>
#define WAIT(ms) Sleep(ms)
#else
#include <unistd.h>
#define WAIT(ms) usleep((ms) * 1000)
#endif

#define RESET   "\033[0m"
#define RED     "\033[1;31m"
#define GREEN   "\033[1;32m"
#define YELLOW  "\033[1;33m"
#define BLUE    "\033[1;34m"
#define PURPLE  "\033[1;35m"
#define CYAN    "\033[1;36m"

void clearScreen() {
    printf("\033[2J\033[H");
    fflush(stdout);
}

void fireworks() {
    char *colors[] = {RED, YELLOW, GREEN, CYAN, PURPLE};

    for (int i = 0; i < 5; i++) {
        clearScreen();

        printf("%s\n\n", colors[i]);
        printf("          *       .       *\n");
        printf("             \\  |  /\n");
        printf("           -- BOOM! --\n");
        printf("             /  |  \\\n");
        printf("          *       .       *\n");

        printf(RESET);
        fflush(stdout);
        WAIT(300);
    }
}

// RUNNING ROCKET
void runningRocket() {
    for (int y = 15; y >= 2; y--) {
        clearScreen();

        printf("\n");

        for (int i = 0; i < y; i++)
            printf("\n");

        printf(CYAN);
        printf("                 /\\\n");
        printf("                /  \\\n");
        printf("                |  |\n");
        printf("                |  |\n");

        printf(RED);
        printf("                 **\n");
        printf("                ****\n");
        printf("                 **\n");

        printf(RESET);
        WAIT(150);
    }

    fireworks();
}

// FALLING STARS
void fallingStars() {
    for (int frame = 0; frame < 20; frame++) {
        clearScreen();

        for (int i = 0; i < 10; i++) {
            int position = (i * 7 + frame * 3) % 60;

            for (int j = 0; j < position; j++)
                printf(" ");

            printf(YELLOW "*\n" RESET);
        }

        printf("\n");
        printf(CYAN "       WELCOME TO 2027!\n" RESET);

        fflush(stdout);
        WAIT(180);
    }
}

// RUNNING CONFETTI
void runningConfetti() {
    char *colors[] = {
        RED, GREEN, YELLOW, BLUE, PURPLE, CYAN
    };

    for (int frame = 0; frame < 20; frame++) {
        clearScreen();

        for (int i = 0; i < 12; i++) {
            int position = (i * 5 + frame * 2) % 65;

            for (int j = 0; j < position; j++)
                printf(" ");

            printf("%s%c%s\n",
                colors[i % 6],
                (i % 2 == 0) ? '*' : '+',
                RESET);
        }

        printf("\n");
        printf(PURPLE "       HAPPY NEW YEAR 2027!\n" RESET);

        fflush(stdout);
        WAIT(150);
    }
}

// MOVING SPARKLES
void movingSparkles() {
    for (int frame = 0; frame < 20; frame++) {
        clearScreen();

        for (int i = 0; i < 8; i++) {
            int position = (i * 8 + frame * 2) % 60;

            for (int j = 0; j < position; j++)
                printf(" ");

            printf(YELLOW "%s\n",
                (frame + i) % 2 ? "*" : "+");
            printf(RESET);
        }

        printf("\n");
        printf(CYAN "       LET YOUR DREAMS SHINE!\n" RESET);

        fflush(stdout);
        WAIT(180);
    }
}

// YOUR ORIGINAL BIG BLINKING FACE
void blinkingFace() {
    for (int i = 0; i < 16; i++) {
        clearScreen();

        if (i % 4 == 0)
            printf("\033[1;96m");
        else if (i % 4 == 1)
            printf("\033[1;95m");
        else if (i % 4 == 2)
            printf("\033[1;93m");
        else
            printf("\033[1;92m");

        printf("\n\n");

        printf("                                          .....    ........\n");
        printf("                                        ........................\n");
        printf("                                     ............::........ .......\n");
        printf("                                   .........:^!!77777!!!~^^:.....  .\n");
        printf("                                    .......^!7?JJJJJJJJJJJJ??77~:....  .\n");
        printf("                               ...::..^7?JJYYYYYYYYYYYJJJJJJ?7~:...  ..\n");
        printf("                                .:.::.:~?JYYYY55555555YYYYYYYJJ?7!^:..  ..\n");
        printf("                               .:.:::^!?JY55555PPPPPP5555YYYYYJJ?7!^:..  ..\n");
        printf("                              ::.::^!?JY5555PPPGGGPP555555YYYJJJ?7!^:.  ...\n");
        printf("                              .:..:^7JY555PPPPPPGGGGPPP5555YYYYJJ??7!^.   ...\n");
        printf("                             .::..:!JY5555PPPPPGGGGGGPP5555YYYYJJJ??7!^.   ..\n");
        printf("                             .:...~JY55PPPPPPGGGGGPPPPP5555555YYYJJJ?7~.   ...\n");
        printf("                              :.  .7YYYYJJ?JJJJY555P5555555YYJJ??????77!^    ...\n");
        printf("                              :.  ^JJY55YYJJ????JY5555555YJ?7!!!!!77?777~     ..\n");
        printf("                             .... !Y55555555YYYYYY55555YYJJJJYYYYYYJJJ?7!.     ..\n");
        printf("                            .:!:.?YYYJ??7~~~77JJY5PPP5YJJJJJJ?7!!!!!7777:      .\n");
        printf("                              ::?^^J55Y7!??^^^7??Y55PGG5YJJY?7J7::^7~^~???~      ..\n");
        printf("                             .:.~J?Y5PP55YJJJJJY5PPPGGP5YYYYYYJJ????77?JJ?~.     ..\n");
        printf("                              .:..!YYPPPPPPPPP5PPGPPPPPP5YJYY55555YYYYYYJJ?~  . . .\n");
        printf("                             :... !5PPGGPPPPPPGGPPPPPP55YJJJY55555555YYJJ?^  .....\n");
        printf("                             :....:J5PPGPPGGGGPP5555PPP5YY??J55PP5555YYJ??^  .....  \n");
        printf("                            .:.....?5PPPGGGGPP5Y5PPPPPP55YJJ?J5PPP555YYJ?7:  . ...\n");
        printf("                            .^..   ^Y5PPPPPP55YY55YJYYYYJ??JJ?Y55555YYJ??7. .. ...\n");
        printf("                            :^..   .J555555555PP55YY5YYYJ??JJY5555YYYYJ??~  .. ...  \n");
        printf("                           ::...   !555555555PPPPPPP55P5YYYYYYYYYYJJJ???:  . .....\n");
        printf("                           .:.....  .Y55555Y55PPPPPP55YYYYJJJJJJ??JJJJJ?~  .. ....\n");
        printf("                           .:....... :J5555YYYYYJJJJ?J????777777?JYJJJ?~   .  ....\n");
        printf("                           :...........7Y55YYYYYJJYYYYYJJJ?777??JJJJ?!:    .    ..\n");
        printf("                           :... ....... :!JYYYY555YYYYYJJJ?????????!:            .\n");
        printf("                           ...  .. . ..   ^JJYY5555YYJJJJJJJJ???77!^             ..\n");
        printf("                          .... ... .  .   .?JJJY55555YYYYYYJJ??7!!!~           . ..\n");
        printf("                          ...  .....      ^?YYYJJJYYYYJJJJ??7777777!:             ..\n");
        printf("                         ...  .:...... .:~7?Y55YYJJJ????777777????7!~:..           ..\n");
        printf("                           .. .^7Y?^:^^^~7???JY55555YYYYJJJJJJJJJJJ??7!~~~7!:.        ..\n");
        printf("                         .:!7~!?J?JJ~!7??JJJYYY555555555YYYYJJYYYJJ???77!!?GPYJJ?^.    ..\n");
        printf("           .. ..:^^~!77?PBGP555PPY7?JJYYYYY555555555555YYYYYYJJJ???7?77YGGPPPP5?7!~^::~^..\n");
        printf("         ^5G5?JYYYYYYYYYYG&#BGGPPG5??JYYYY555555555555YYYYYYYJJ??J?????PBGGGGGPJJJJJ????????!:\n");
        printf("      :!5B#BGY5P5YYYYY55Y5B&##BGPGGGY??JJJJYY55555555Y55555YYJJ?JJ??7??GBBBBBGGYJJJJJJJJYYYPGPYJJ?:\n");
        printf("    ?5GB####B5PBGP55YYPG5PG#&&##GGBB#PJ?JJJJJYYY55555555555YYJ??????775BB#BBBBG5YJYYYY5YY555BBGGPP57.\n");
        printf("    ########BPGBP5P5YYPPPGGG#&##BGBBB#GYYYYYYYYYYYY55YYYY55YYYJJJ????YBBB##BBBGP5Y5P5YPP5YPPGBGGGGGG5!^.\n");
        printf("   ########BPYP55YYJJ55YPGPP#&##BBBB##GYYYYYYYYYYYY55YYYYY555YYYYYJYB#####BBB55P55PG5PGG5PPGBBGGGGBBP?!\n");
        printf("   ########BGJ5PPP5JJJJJ55Y5G#&#BGGBBBBPYY555YYYY5555555YY5555YYYYYG#######BGYJ5YJYPYY5PYJYPPBGPPGGGB57\n");

        printf(RESET);

        printf("\n\n");
        printf(YELLOW "          HAPPY NEW YEAR 2027!\n" RESET);
        printf(CYAN "             KEEP SHINING!\n" RESET);

        fflush(stdout);
        WAIT(400);
    }
}

// MAIN PROGRAM
int main() {
    int count;

    clearScreen();

    printf(PURPLE);
    printf("\n");
    printf(" ************************************\n");
    printf(" *                                  *\n");
    printf(" *       NEW YEAR CELEBRATION       *\n");
    printf(" *                                  *\n");
    printf(" ************************************\n");
    printf(RESET);

    WAIT(1500);

    // COUNTDOWN
    for (count = 10; count >= 1; count--) {
        clearScreen();

        printf(YELLOW);
        printf("\n\n");
        printf("       =====================\n");
        printf("          NEW YEAR IN\n");
        printf("       =====================\n");
        printf(RESET);

        printf(RED);
        printf("\n               %d\n", count);
        printf(RESET);

        printf(CYAN);
        printf("\n       Get Ready for 2027!\n");
        printf(RESET);

        fflush(stdout);
        WAIT(1000);
    }

    // RUNNING OBJECTS
    runningRocket();
    fallingStars();
    runningConfetti();
    movingSparkles();

    // NEW YEAR EXPLOSION
    clearScreen();

    printf(GREEN);
    printf("\n\n");
    printf("     *  *  *  *  *  *  *\n");
    printf("       HAPPY NEW YEAR!\n");
    printf("     *  *  *  *  *  *  *\n");
    printf(RESET);

    WAIT(1000);

    // FIREWORKS
    for (int round = 0; round < 3; round++) {
        fireworks();
    }

    // YOUR BIG BLINKING ASCII FACE
    blinkingFace();

    // BLINKING GREETING
    int blink = 0;

    while (blink < 10) {
        clearScreen();

        if (blink % 2 == 0) {
            printf(YELLOW);
            printf("\n\n");
            printf("   ***************************\n");
            printf("   *                         *\n");
            printf("   *    HAPPY NEW YEAR 2027  *\n");
            printf("   *                         *\n");
            printf("   ***************************\n");
        }
        else {
            printf(GREEN);
            printf("\n\n");
            printf("   +++++++++++++++++++++++++++\n");
            printf("   +                         +\n");
            printf("   +   WELCOME NEW YEAR 2027 +\n");
            printf("   +                         +\n");
            printf("   +++++++++++++++++++++++++++\n");
        }

        printf(RESET);
        printf("\n       WISHING YOU JOY, LOVE\n");
        printf("          AND SUCCESS!\n");

        fflush(stdout);
        WAIT(500);
        blink++;
    }

    // FINAL MESSAGE
    clearScreen();

    printf(PURPLE);
    printf("\n\n");
    printf("    THANK YOU FOR WATCHING!\n");
    printf("    MAY YOUR YEAR SHINE BRIGHT!\n");
    printf("\n       HAPPY NEW YEAR 2027!\n");
    printf(RESET);

    return 0;
}
