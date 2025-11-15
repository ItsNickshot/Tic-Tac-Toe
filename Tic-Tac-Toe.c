#include <stdio.h>
#include <stdlib.h>


char board[3][3];



//creation of the board
void initializeBoard(){
   for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
        board[i][j] = ' ';
        }
    }
    int count = 1;
    printf("\n\n\t ");
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            printf(" ");
            if (j < 2){
                printf(" | ");
            }
        }
        if(i < 2){
        printf("\n\t-----------\n\t ");
        }
    }
    printf("\n\n\n");
}
//update the game board for every round 
void GameBoard(int row,int col){
    printf("\n\n\t ");
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            printf("%c",board[i][j]);
            if (j < 2){
                printf(" | ");
            }
        }
        if(i < 2){
        printf("\n\t-----------\n\t ");   
        }
    }
    printf("\n\n\t");
}


//possible wins 
int Winner(int PlayerSign){
    int check=0;
    //check the columns
    if(board[0][0] == PlayerSign && board[1][0] == PlayerSign && board[2][0] == PlayerSign || 
    board[0][1] == PlayerSign && board[1][1] == PlayerSign && board[2][1] == PlayerSign || 
    board[0][2] == PlayerSign && board[1][2] == PlayerSign && board[2][2] == PlayerSign ){
        if (PlayerSign == 'X'){
            check = 1;
        }else{
               check = 2;
        }
        return check;
    }
    //check the rows
    else if(board[0][0] == PlayerSign && board[0][1] == PlayerSign && board[0][2] == PlayerSign || 
    board[1][0] == PlayerSign && board[1][1] == PlayerSign && board[1][2] == PlayerSign || 
    board[2][0] == PlayerSign && board[2][1] == PlayerSign && board[2][2] == PlayerSign ){
       if (PlayerSign == 'X'){
            check = 1;
        }else{
            check = 2;
        }
        return check;
    }
    //check the diagonals
    else if(board[0][0] == PlayerSign && board[1][1] == PlayerSign && board[2][2] == PlayerSign || 
    board[0][2] == PlayerSign && board[1][1] == PlayerSign && board[2][0] == PlayerSign){
       if (PlayerSign == 'X'){
            check = 1;
        }else{
            check = 2;
        }
        return check;
    }
    //no winner
    else{
        return check; 
    }
    }



int main(){
int i, j,p1=0,p2=0,num,result=0,playcount=0,row,col;
char name1[20],name2[20],playerSign;



//Welcome prints//
printf("Welcome to the Tic Tac Toe game!!\n\n");
printf("Enter your names\n");
printf("Player 1: ");
scanf("%s", name1);
printf("Player 2: ");
scanf("%s", name2); 
printf("\nInstructions: \nEvery number from 1 to 9 corresponds to every cell from the board.\n\n");
printf("\nLet's start!\n\n");
printf("\tPlayer 1 sign = X\n");
printf("\tPlayer 2 sign = O\n");

//play the game
int count_round=1;
while(p1 != 10 && p2 != 10){
    printf("\n\n\tROUND %d\n\n",count_round);
    printf("\n\t%s - %s",name1,name2);
    printf(" (%d - %d)\n",p1,p2);
    initializeBoard();
    result = 0;
    playcount = 0;
    while(result == 0 && playcount != 9){

        //check if the player give the right number
        do{
            if (playcount % 2 == 0){
                printf("\nPlayer 1 : ");
                playerSign = 'X';
            }else{
                printf("\nPlayer 2 : ");
                playerSign = 'O';  
            }
        
            scanf("%d",&num);
            row = (num - 1) / 3;
            col = (num - 1) % 3;
       
            if (num <= 0 || num >= 10){
                printf("Give a valid number\n");
            }else {
                row = (num - 1) / 3;
                col = (num - 1) % 3;
                if (board[row][col] != ' '){
                    printf("the cell is already filled.\nGive a new number\n ");
                }
            }
        }while(num <= 0 || num >= 10 || board[row][col] != ' ');
        board[row][col] = playerSign;
        result = Winner(playerSign);
        GameBoard(row,col);
        playcount++;  
       
    }
    //check who player won the round and add a point
    if (result == 1){
        p1++;
        printf("%s (Player 1) WON THE ROUND!\n\n",name1);
    }else if(result == 2){
        p2++;
        printf("%s (Player 2) WON THE ROUND!\n\n",name2);
    }else{
        printf("DRAW");
    }
    count_round++;
}  

//announce the winner of the game
if(p1 == 10){
    printf("\n\n\t\tTHE WINNER IS %s",name1);
}else{
    printf("\n\n\t\tTHE WINNER IS %s",name2);
}
printf("\n\n\n\t\tThanks for playing Tic Tac Toe game!    \n");
return 0;
}

