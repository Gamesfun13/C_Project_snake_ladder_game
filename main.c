/****************************************************************************************
Author NAME         HAMZA KHAN
REG No.             FA19-BCE-075
Mini Project        Ladder Snake Board Game
Submitted to        Dr.Omar Ahmad
*****************************************************************************************/
#include <stdio.h>
//#include <conio.h>
#include <stdlib.h>
#define modnum  3   //for Board. we can modify it to make a bigger board
int checkerboard= 12*modnum; //number of maximum position in board
int dice_number();
int movement(int, int);
int ladder_snake(int, int);
int checker(int, int);
int winmessage(int);
int logmessages(char);
int laddersnakedeter(int, int, int);
int checkerboardfunc();
int snake_ladderonBoard(int);
int startfunc();
int main()
{
    logmessages('y');//game name
    startfunc();  //
    int position = 1;//starting position
    int wincount = 1;//to make count and used for checking game completion
    while (1)
    {
        char option; // variable for input of roll,quit and restart
        //option=getch(); //for using this we need conio.h  library
        scanf(" %c", &option);//scanning for input
        while ((getchar()) != '\n');// used for taking one character(first) from input of many characters and runs till the enter key to discard others
        if ((option == 'q') || (option == 'Q'))
        {
            break;
        }
        else if((option=='r')||(option=='R'))
        {
            if(position!=1)   //if the game is already at start or not.
            {
                logmessages('r');
                startfunc();
                position=1;  //value resetter  for restarting the game
                wincount=1;  //value resetter  for restarting the game
            }
            else
            {
                logmessages('e'); //when you are already ate start

            }
        }
        else if(position<checkerboard)
        {
            int dice = dice_number();// dice roller
            logmessages('=');
            printf("\nThe dice rolled is: %d\n", dice);
            wincount = ladder_snake(position, dice);//checks for snake,ladder and simple movements with its corresponding movement
            position = checker(wincount, position); // checks that the player can make the move or not at the end of game....
            printf("Your current postion is: \"%d\"\n", position);
            winmessage(wincount);//win message...

        }
        else //this is for when game ends and you want to quit or start again
        {
            logmessages('i');
            logmessages('q');


        }
    }
    return 0;
}
int dice_number()
{
    //this function is basically for dice roller using rand function
    //it generate random dice number based on computer time
    srand(time(0));
    int ran_no = 1 + (rand() % 6);
    return ran_no;
}

int movement(int pos, int dic)
{
    //used in ladder-snake function
    //for simple movement of the dice
    return (pos + dic);
}

int ladder_snake(int current_posi, int dice_roll)
{
    //this function is for the movement involving Snake or ladder or none nf both
    int result_pos;
    switch (current_posi + dice_roll)
    {
    case 3:
        result_pos = laddersnakedeter(current_posi, dice_roll, 1);
        return (result_pos += 13);
    case 5:
        result_pos = laddersnakedeter(current_posi, dice_roll, 1);
        return (result_pos += 2);
    case 15:
        result_pos = laddersnakedeter(current_posi, dice_roll, 1);
        return (result_pos += 10);
    case 18:
        result_pos = laddersnakedeter(current_posi, dice_roll, 1);
        return (result_pos += 2);

    case 21:
        result_pos = laddersnakedeter(current_posi, dice_roll, 1);
        return (result_pos += 11);
    case 12:
        result_pos = laddersnakedeter(current_posi, dice_roll, 2);
        return (result_pos -= 10);
    case 14:
        result_pos = laddersnakedeter(current_posi, dice_roll, 2);
        return (result_pos -= 3);
    case 17:
        result_pos = laddersnakedeter(current_posi, dice_roll, 2);
        return (result_pos -= 13);
    case 31:
        result_pos = laddersnakedeter(current_posi, dice_roll, 2);
        return (result_pos -= 12);
    case 35:
        result_pos = laddersnakedeter(current_posi, dice_roll, 2);
        return (result_pos -= 13);
    default://if the movement does not involve any snake or ladder
        result_pos = movement(current_posi, dice_roll);
    }
    return result_pos;//returns the position after the dice has been rolled and position is obtained
}

int checker(int check, int prev_position)
{
    //checks that the final value does not exceed the maximum number on board..
    if (check > checkerboard)
    {
        logmessages('z');//prints the corresponding reaction
        return prev_position;//if exceeds return last position
    }
    else
    {
        return check; //if does not exceed then return this
    }

}

int winmessage(int winc)
{
    //this function checks the value and print the win message if player the maximum on board
    if (winc == checkerboard)
    {
        logmessages('w');//win message
        logmessages('q');

    }
    else
    {
        logmessages('p');//roll message

    }
}

int logmessages(char msg)
{
    // this function is basically for the print messages
    switch (msg)
    {
    case 'l':
        printf(" ******And Hooray,Up the Ladder******\n");
        break;
    case 's':
        printf(" *****But ouch! Bitten by Snake******\n");
        break;
    case 'w':
        printf("\n*********************\n");
        printf("*****You Win!!!!*****");
        printf("\n*********************\n");
        break;
    case 'r':
        printf("\n*************************************\n");
        printf("******Game has been restarted********");
        printf("\n*************************************\n");
        break;
    case 'p':
        printf("\nPress any key and hit Enter To Roll\n");
        break;
    case 'o':
        printf("You are at position \"1\" \n");
        break;
    case 'q':
        printf("\nIf you want to quit press \"q\"\nIf you want to restart press \"r\"\n\n");
        break;
    case 'z':
        printf("******Ouch cant make the move*******\n");
        break;
    case 'e':
        printf("\n*************************************\n");
        printf("******You are at the start********");
        printf("\n*************************************\n");
        break;
    case '=':
        printf("\n===============================================================\n");
        break;
    case '^':
        printf("\n\"^\" is for snakes\n\"\\\" is for ladders\n");
        break;
    case 'y':
        printf("===============================================================\n");
        printf("*******************\'Snake-Ladder Board Game\'*******************");
        printf("\n===============================================================\n");
        break;
    case 'i':
        printf("***********Wrong Input************\n");
        break;
    }

}

int laddersnakedeter(int current_posit, int dice_rollr, int msgdec)
{
    //this func is used by the above Snake_ladder function in order to determine if it is snake or ladder
    int result_pos=current_posit+dice_rollr;;
    printf("You got to position : \"%d\"\n", result_pos);
    switch (msgdec)
    {
    case 1:
        logmessages('l');//for ladder
        break;
    case 2:
        logmessages('s'); //for snakes
        break;

    }

    return result_pos;
}


int checkerboardfunc()
{
    //this function is used for drawing the Board of game
    logmessages('^');
    logmessages('=');
    int z=checkerboard;//no. of maximum position board will have
    int w;
    for(int i=1; z>0; i++)
    {

        if(i%2==0)  //if the row is even then
        {
            w=z-5;//for reversing board column wise
        }
        else
        {
            w=z;
        }

        for(int j=6; j>0; j--)
        {


            printf("\t%d ",w);
            snake_ladderonBoard(w);//this is for showing snakes and ladder on board
            z--;
            if(i%2==0)
            {
                w++;
            }
            else
            {
                w--;
            }
        }

        printf("\n");//for getting into the new row
    }


}



int snake_ladderonBoard(int w)
{
    //this function is used by the Board drawing function for showing snakes and ladders

    switch(w)
    {
    case 3:
    case 5:
    case 15:
    case 18:
    case 21:
    {
        printf("/");//for ladder
        break;
    }
    case 12:
    case 17:
    case 31:
    case 35:
    case 14:
    {
        printf("^");//for snake
        break;
    }

    }



}


int startfunc()
{
    //this function is used in the main and  start the game withe board and some messages
    checkerboardfunc();
    logmessages('=');
    logmessages('p');
    logmessages('q');
    logmessages('o');

}

