#include <iostream>
#include <string>
#include <cstring>
#include <limits>

using namespace std;

class TicTacToe {
private:
    char board[3][3];
    string player1, player2;
    bool playerWinStatus;

    void displayInformation(){
        cout<<"WELCOME TO TIC TAC TOE"<<endl;
        cout<<"This is a two player game."<<endl;
        cout<<"The game will be played on a 3x3 grid."<<endl;
        cout<<"Players will take turns to place their marks to get 3 in a row, column, or diagonal to win!"<<endl;
    }
    bool playerConfirmation(){
        cout<<"Start the Game? y/n"<<endl;
        char choice;
        cout<<"Enter your choice: ";
        cin>>choice;
        if(tolower(choice)=='y') return true;
        else return false;
    }
    void playerOne(){
        cout<<"Player 1, please enter your name: ";
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        getline(cin, player1);
        cout<<player1<<" is X."<<endl;
    }
    void playerTwo(){
        cout<<"Player 2, please enter your name: ";
        getline(cin, player2);
        cout<<player2<<" is O."<<endl;    
    }
    void displayBoard(){
        cout<<"Current Board:"<<endl;
        for(int i=0; i<3; i++){
            cout<<"-------------"<<endl;
            cout<<"| ";
            for(int j=0; j<3; j++){
                cout<<board[i][j]<<" | ";
            }
            cout<<endl;
        }
        cout<<"-------------"<<endl;
    }
    void markBoard(int position, char mark){
        while(true){
            if(position < 1 || position > 9){
                cout<<"Invalid position.";
            }
            else{
                int row = (position - 1) / 3;
                int col = (position - 1) % 3;

                if(board[row][col] == '0' + position){
                    board[row][col] = mark;
                    break;
                } 
                else{
                    cout<<"Position already taken. Try again."<<endl;
                }
            }
            cout<<"Enter correct position between 1 to 9: ";
            cin>>position;
        }
    }
    void xMove(){
        int pos1;
        cout<<player1<<", Choose your position from the board (1-9): ";
        cin>>pos1;
        markBoard(pos1, 'X');
    }
    void oMove(){
        int pos2;
        cout<<player2<<", Choose your position from the board (1-9): ";
        cin>>pos2;
        markBoard(pos2, 'O');
    }
    void playerWinCondition(){
        for(int i  = 0; i < 3; i++){
            if(board[i][0] == board[i][1] && board[i][1] == board[i][2] && (board[i][0] == 'X' || board[i][0] == 'O')) { ;
                playerWinStatus = true;
                cout<<"Winner is: "<<((board[i][0] == 'X') ? player1 : player2)<<endl;
                return;
            }
        }
        for(int i  = 0; i < 3; i++){
            if(board[0][i] == board[1][i] && board[1][i] == board[2][i] && (board[0][i] == 'X' || board[0][i] == 'O')) {
                playerWinStatus = true;
                cout<<"Winner is: "<<((board[0][i] == 'X') ? player1 : player2)<<endl;
                return;
            }
        }
        if(board[0][0] == board[1][1] && board[1][1] == board[2][2] && (board[0][0] == 'X' || board[0][0] == 'O')) {
            playerWinStatus = true;
            cout<<"Winner is: "<<((board[0][0] == 'X') ? player1 : player2)<<endl;
            return;
        }
        if(board[0][2] == board[1][1] && board[1][1] == board[2][0] && (board[0][2] == 'X' || board[0][2] == 'O')) {
            playerWinStatus = true;
            cout<<"Winner is: "<<((board[0][2] == 'X') ? player1 : player2)<<endl;
            return;
        }
    }
    void totalMoves(){
        int moves = 0;

        while(moves < 9 && !playerWinStatus){
            if(moves % 2 == 0) xMove();
            else oMove();

            displayBoard();
            playerWinCondition();
            moves++;
        }
        if(!playerWinStatus)
            cout << "Game is a draw!\n";
    }   
    void playGame(){
        playerOne();
        playerTwo();
        displayBoard();
        totalMoves();
    } 
    void resetBoard(){
        char temp[3][3] = {{'1','2','3'},
                           {'4','5','6'},
                           {'7','8','9'}};
        memcpy(board, temp, sizeof(board));
    }

    public:
    TicTacToe() {
        char temp[3][3] = {{'1','2','3'},
                           {'4','5','6'},
                           {'7','8','9'}};
        memcpy(board, temp, sizeof(board));
        playerWinStatus = false;
    }
    void start(){
        displayInformation();
        if(!playerConfirmation()){
            cout<<"Game cancelled."<<endl;
            return;
        }
        playGame();

        char again;
        cout << "Play again? (y/n): ";
        cin >> again;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        if(tolower(again) == 'y'){
            resetBoard();
            playerWinStatus = false;
            start();
        }
        else cout << "Thanks for playing!" << endl;
    }
}; 

int main(){
    TicTacToe game;
    game.start();
    return 0;
}