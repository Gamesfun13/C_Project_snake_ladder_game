# C_Project_snake_ladder_game

Mini Project:
                 Snake Ladder Board Game

**The Main fuction:**
In the main function I have started with the logmessage function printing the game name above everything.then comes the function(startfunc();) which draws the board of the game with additional print messages for board.
After that comes the variable(posiiton) for position on board and another variable(wincount) intialized with value of 1 as we are at the start of game.
Then a while loop starts with a condition of 1 means running infinetly. In the loop, first is the user input.The variable for that is option, and is inputted using scanf() function.
A while loop is right beneath the scanf(), it is for discarding other input that maybe stored, if the user has inputted more than one characters, the while loop runs till the enter key(\n) discarding the characters after the first one input.
After that comes the if condition for if a person wants to quit the game. Simply press Q button and the game will exit , breaking the loop. The next else if condition is for restarting the game.the user simply need to press R key to restart the game.
In the restart else if condition there is another nested if else condition for if the user is already at start and he wants to restart so the “else” condition is printed saying”you are at the start” while in ”if” the condiiton is if we are not at the start. Then a message “game has been restarted” is printed and the startfunc(); is used to draw the board again. Then the variables(position, wincount) are assigned the value 1,the starting values.  
Now the outer else if condition of position less than the maximum position on the board is for the movemnt of dice. In this block of code, first the dice is rolled through the function (dice_number()) and the return value is stored in the variable(dice).then the printf shows the dice number on the screen. After that it goes to the ladder_snake() function to check for the corresponding movements and returns the value and store it in the wincount. Now the position has the old value and the wincount has new one, wincount is checked for if the move can be made or not , if yes then the value is renewed and returned to the variable(position), for no,the previous value is returned and assigned to the variable(position) that it already had.  
After this a printf reveals the position on screen.

Instead of getch, scanf is used. getch() requires the conio.h library which is not available on every platform or OS.

**Global variable and Preprocessor:**
There is a global variable(checkerboard) used in the code, its for maximum position on Board.This variable is intialized by multplying modnum preprocessor with 12.we can modifiy the modnum preprocessor for making a bigger Board. Also the game will be upadated accordingly but we will have to add more snakes and ladder to make it interesting.
This variable(checkerboard) is used by the winmessage for dislplaying “you win”and ending of game,checkerboardfunc() for drawing the board, checker if move can be made or not, etc.

**Custom functions:**
int dice_number()
This function is for dice, it returns random number based on the computer times.it generates a random number from 1 to 6, and return that value. The return value is then stored in variable(dice)in main function and used by the other function.
int movement(int,int):
             This one is simple function that adds the value of the dice rolled to the current position to return the new position. This function is used in default case of ladder_snake() function.


**int ladder_snake(int,int):**
              This one is an important function. It takes two arguments ,one for current position and another for for dice roller, both of them are added and checked by the switch case, if that addition results in some specific(snake,ladder) values then the movement corresponding to that specfic(snake,ladder) value takes place. There is default case incase the movement does not involve snake and ladder.
In this function I have used the laddersnakedeter(); function it is discussed below.
The value returned from the laddersnakedeter(); function is stored in variable(result_pos) and some number is added according to the situation and place at the end.


**int laddersnakedeter(int , int, int ):**
This function is used in the ladder_snake() function. The function has three parameters,one for current position, second for dice rolled number and third for determining the snake or ladder.The function first add the currentposition and dicerolled number and store it in variable(result-pos). After that a print message reveals the position on the screen that we arrive to. In the next line starts the switch case testing if it is snake or ladder printing the message accordingly and also at the end the value(result-pos) is returned for the afterwork in the ladder_snake() func.

**int checker(int,int):**
         This function also take two parameters one for current position and another prev position.
At the end of a game we need to check if we can make a move or not. this function is used for that purpose. If our next expected position exceeds the maximum value on board then we cannot make the move, and we have to refer to our pevious one. So in if condition it checks if value is greater than the maximum on board then return previous value with a message ”ouch cant make the move” if not then returned the new expected one.
The variable(wincount) comes as a new expected position and the variable(position) as a previous one in the main fuction.

**int winmessage(int):**
This function takes one parameter that is the current position and checks it if we have reached the final position on game or not. If yes then print “you win” with additional print messages for restarting or qutting the game.if no, then prints the message to roll dice.

**int logmessages(char):**
            This one is for only displaying messages on the screen. It is only for those printf which have no variable involve in it. They are just to print some message to user.
**int checkerboardfunc():**
This fuction is used in the startfunc() function to draw the ladder_snake board of the game.The algorithm is simple first variable(z) is assigned the maximum number of position on the board. And variable(w) is for helping in drawing the board. The variable(w) changes a lot throughout.
A forloop is used for the rows with the condition z>0. in the forloop an if condition test if the row is even then the row is reverse, and is done by assigning w=z-5 and if it is not even the order is not reverse.
The second nested forloop only prints 6 column as given in the project. In the nested loop there is another if condition that test if row is even then we need the incrementor and if the row was odd then the decrementor.The Z is decrementing throughout till the zero. And when it become zero the loop exits.
The row is intialized with 1 to avoid confusion.
The column are just 6 because of Board given in project.
snake_ladderonBoard(): function is used in this function it is discussed below.
Example:
   For understanding Algorithm:
      Row    1     odd                            Row   2   even   
           Z=36                                         Z=30
          W=Z=36                                     W=Z-5=25
nested forloop run 6 time using decrementor     nested forloop run 6 time using incrementor
            W--                                          W++
            Z--                                           Z--
                           W is printed at screen

**int snake_ladderonBoard(int ):**
     This function is for drawing the “/” for ladder , “^” for snake on the Board.it uses switch case to check if the values are some specific ones then draw the corresponding symbol.the value come from the checkerboardfunc(), in the nested forloop where the board is being drawn.


**int startfunc():**
Function with the checkerboardfunc(): for drawing the board and some other logmessages to print to the user.


