#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

char table[9] = {'1', '2', '3', '4', '5', '6', '7', '8', '9'};
int win = 0;
int input_cell;
int rand_cell;

void print_table()
{
    printf("\n%c | %c | %c\n", table[0], table[1], table[2]);
    printf("--|---|--\n");
    printf("%c | %c | %c\n", table[3], table[4], table[5]);
    printf("--|---|--\n");
    printf("%c | %c | %c\n", table[6], table[7], table[8]);
}

int check_win()
{
    int _win = 0;

    if (table[0] == 'X' && table[1] == 'X' && table[2] == 'X')
        _win = 1;
    else if (table[3] == 'X' && table[4] == 'X' && table[5] == 'X')
        _win = 1;
    else if (table[6] == 'X' && table[7] == 'X' && table[8] == 'X')
        _win = 1;
    else if (table[0] == 'X' && table[3] == 'X' && table[6] == 'X')
        _win = 1;
    else if (table[1] == 'X' && table[4] == 'X' && table[7] == 'X')
        _win = 1;
    else if (table[2] == 'X' && table[5] == 'X' && table[8] == 'X')
        _win = 1;
    else if (table[0] == 'X' && table[4] == 'X' && table[8] == 'X')
        _win = 1;
    else if (table[6] == 'X' && table[4] == 'X' && table[2] == 'X')
        _win = 1;
    else if (table[0] == 'O' && table[1] == 'O' && table[2] == 'O')
        _win = 2;
    else if (table[3] == 'O' && table[4] == 'O' && table[5] == 'O')
        _win = 2;
    else if (table[6] == 'O' && table[7] == 'O' && table[8] == 'O')
        _win = 2;
    else if (table[0] == 'O' && table[3] == 'O' && table[6] == 'O')
        _win = 2;
    else if (table[1] == 'O' && table[4] == 'O' && table[7] == 'O')
        _win = 2;
    else if (table[2] == 'O' && table[5] == 'O' && table[8] == 'O')
        _win = 2;
    else if (table[0] == 'O' && table[4] == 'O' && table[8] == 'O')
        _win = 2;
    else if (table[6] == 'O' && table[4] == 'O' && table[2] == 'O')
        _win = 2;
    else
    {
        bool _draw = true;

        for (int i = 0; i < 9; i++)
        {
            if (table[i] != 'X' && table[i] != 'O')
            {
                _draw = false;
                break;
            }
        }

        if (_draw)
            _win = 3;
    }

    win = _win;
    return _win;
}

void player()
{
    char _input[100];

    printf("\nWrite cell: ");

    while (fgets(_input, sizeof(_input), stdin))
    {
        if (sscanf(_input, "%d", &input_cell) == 1 && input_cell >= 1 && input_cell <= 9 && table[input_cell - 1] != 'X' && table[input_cell - 1] != 'O')
        {
            break;
        }
        else
        {
            printf("\nInvalid input. Try again: ");
        }
    }

    table[input_cell - 1] = 'X';
}

int genrand(int range)
{
    srand(time(NULL));
    int _rand = rand() % range;
    return _rand;
}

void bot()
{
    if (table[0] == 'O' && table[1] == 'O' && table[2] == '3')
        table[2] = 'O';
    else if (table[0] == 'O' && table[1] == '2' && table[2] == 'O')
        table[1] = 'O';
    else if (table[0] == '1' && table[1] == 'O' && table[2] == 'O')
        table[0] = 'O';
    else if (table[3] == 'O' && table[4] == 'O' && table[5] == '6')
        table[5] = 'O';
    else if (table[3] == 'O' && table[4] == '5' && table[5] == 'O')
        table[4] = 'O';
    else if (table[3] == '4' && table[4] == 'O' && table[5] == 'O')
        table[3] = 'O';
    else if (table[6] == 'O' && table[7] == 'O' && table[8] == '9')
        table[8] = 'O';
    else if (table[6] == 'O' && table[7] == '8' && table[8] == 'O')
        table[7] = 'O';
    else if (table[6] == '7' && table[7] == 'O' && table[8] == 'O')
        table[6] = 'O';
    else if (table[0] == 'O' && table[3] == 'O' && table[6] == '7')
        table[6] = 'O';
    else if (table[0] == 'O' && table[3] == '4' && table[6] == 'O')
        table[3] = 'O';
    else if (table[0] == '1' && table[3] == 'O' && table[6] == 'O')
        table[0] = 'O';
    else if (table[1] == 'O' && table[4] == 'O' && table[7] == '8')
        table[7] = 'O';
    else if (table[1] == 'O' && table[4] == '5' && table[7] == 'O')
        table[4] = 'O';
    else if (table[1] == '2' && table[4] == 'O' && table[7] == 'O')
        table[1] = 'O';
    else if (table[2] == 'O' && table[5] == 'O' && table[8] == '9')
        table[8] = 'O';
    else if (table[2] == 'O' && table[5] == '6' && table[8] == 'O')
        table[5] = 'O';
    else if (table[2] == '3' && table[5] == 'O' && table[8] == 'O')
        table[2] = 'O';
    else if (table[0] == 'O' && table[4] == 'O' && table[8] == '9')
        table[8] = 'O';
    else if (table[0] == 'O' && table[4] == '5' && table[8] == 'O')
        table[4] = 'O';
    else if (table[0] == '1' && table[4] == 'O' && table[8] == 'O')
        table[0] = 'O';
    else if (table[6] == 'O' && table[4] == 'O' && table[2] == '3')
        table[2] = 'O';
    else if (table[6] == 'O' && table[4] == '5' && table[2] == 'O')
        table[4] = 'O';
    else if (table[6] == '7' && table[4] == 'O' && table[2] == 'O')
        table[6] = 'O';
    else if (table[0] == 'X' && table[1] == 'X' && table[2] == '3')
        table[2] = 'O';
    else if (table[0] == 'X' && table[1] == '2' && table[2] == 'X')
        table[1] = 'O';
    else if (table[0] == '1' && table[1] == 'X' && table[2] == 'X')
        table[0] = 'O';
    else if (table[3] == 'X' && table[4] == 'X' && table[5] == '6')
        table[5] = 'O';
    else if (table[3] == 'X' && table[4] == '5' && table[5] == 'X')
        table[4] = 'O';
    else if (table[3] == '4' && table[4] == 'X' && table[5] == 'X')
        table[3] = 'O';
    else if (table[6] == 'X' && table[7] == 'X' && table[8] == '9')
        table[8] = 'O';
    else if (table[6] == 'X' && table[7] == '8' && table[8] == 'X')
        table[7] = 'O';
    else if (table[6] == '7' && table[7] == 'X' && table[8] == 'X')
        table[6] = 'O';
    else if (table[0] == 'X' && table[3] == 'X' && table[6] == '7')
        table[6] = 'O';
    else if (table[0] == 'X' && table[3] == '4' && table[6] == 'X')
        table[3] = 'O';
    else if (table[0] == '1' && table[3] == 'X' && table[6] == 'X')
        table[0] = 'O';
    else if (table[1] == 'X' && table[4] == 'X' && table[7] == '8')
        table[7] = 'O';
    else if (table[1] == 'X' && table[4] == '5' && table[7] == 'X')
        table[4] = 'O';
    else if (table[1] == '2' && table[4] == 'X' && table[7] == 'X')
        table[1] = 'O';
    else if (table[2] == 'X' && table[5] == 'X' && table[8] == '9')
        table[8] = 'O';
    else if (table[2] == 'X' && table[5] == '6' && table[8] == 'X')
        table[5] = 'O';
    else if (table[2] == '3' && table[5] == 'X' && table[8] == 'X')
        table[2] = 'O';
    else if (table[0] == 'X' && table[4] == 'X' && table[8] == '9')
        table[8] = 'O';
    else if (table[0] == 'X' && table[4] == '5' && table[8] == 'X')
        table[4] = 'O';
    else if (table[0] == '1' && table[4] == 'X' && table[8] == 'X')
        table[0] = 'O';
    else if (table[6] == 'X' && table[4] == 'X' && table[2] == '3')
        table[2] = 'O';
    else if (table[6] == 'X' && table[4] == '5' && table[2] == 'X')
        table[4] = 'O';
    else if (table[6] == '7' && table[4] == 'X' && table[2] == 'X')
        table[6] = 'O';
    else
    {
        while (true)
        {
            rand_cell = genrand(9);
            if (table[rand_cell] != 'X' && table[rand_cell] != 'O')
                break;
        }

        table[rand_cell] = 'O';
    }
}

int main()
{
    printf("\nTic Tac Toe\n");
    print_table();

    while (check_win() == 0)
    {
        player();
        print_table();

        if (check_win() != 0)
            break;

        bot();
        print_table();
    }

    switch (win)
    {
    case 1:
        printf("\nYou win!\n");
        break;
    case 2:
        printf("\nBot win!\n");
        break;
    case 3:
        printf("\nDraw!\n");
        break;
    }

    printf("\nPress ENTER to exit");
    getchar();

    return 0;
}
