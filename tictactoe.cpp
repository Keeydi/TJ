#include <iostream>
#include <vector>
#include <limits>

using namespace std;

class TicTacToe {
private:
    vector<vector<char>> board;
    char currentPlayer;
    
    void initializeBoard() {
        board = vector<vector<char>>(3, vector<char>(3, ' '));
        currentPlayer = 'X';
    }
    
    void displayBoard() {
        cout << "\n    0   1   2  (columns)\n";
        cout << "   ___ ___ ___\n";
        cout << "0 | " << board[0][0] << " | " << board[0][1] << " | " << board[0][2] << " |\n";
        cout << "  |___|___|___|\n";
        cout << "1 | " << board[1][0] << " | " << board[1][1] << " | " << board[1][2] << " |\n";
        cout << "  |___|___|___|\n";
        cout << "2 | " << board[2][0] << " | " << board[2][1] << " | " << board[2][2] << " |\n";
        cout << "  |___|___|___|\n";
        cout << "(rows)\n\n";
    }
    
    bool isValidMove(int row, int col) {
        if (row < 0 || row > 2 || col < 0 || col > 2) {
            return false;
        }
        return board[row][col] == ' ';
    }
    
    bool checkWin() {
        // Check rows
        for (int i = 0; i < 3; i++) {
            if (board[i][0] == currentPlayer && board[i][1] == currentPlayer && board[i][2] == currentPlayer) {
                return true;
            }
        }
        
        // Check columns
        for (int i = 0; i < 3; i++) {
            if (board[0][i] == currentPlayer && board[1][i] == currentPlayer && board[2][i] == currentPlayer) {
                return true;
            }
        }
        
        // Check diagonals
        if (board[0][0] == currentPlayer && board[1][1] == currentPlayer && board[2][2] == currentPlayer) {
            return true;
        }
        if (board[0][2] == currentPlayer && board[1][1] == currentPlayer && board[2][0] == currentPlayer) {
            return true;
        }
        
        return false;
    }
    
    bool isBoardFull() {
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                if (board[i][j] == ' ') {
                    return false;
                }
            }
        }
        return true;
    }
    
    void switchPlayer() {
        currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
    }
    
public:
    TicTacToe() {
        initializeBoard();
    }
    
    void play() {
        cout << "Welcome to Tic-Tac-Toe!\n";
        cout << "Player X goes first. Enter row (0-2) and column (0-2) separated by space.\n";
        cout << "Example: '1 1' places your mark in the center position.\n\n";
        
        while (true) {
            displayBoard();
            cout << "Player " << currentPlayer << "'s turn. Enter move (row col): ";
            
            int row, col;
            cin >> row >> col;
            
            // Clear input buffer in case of invalid input
            if (cin.fail()) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Invalid input! Please enter numbers only.\n";
                continue;
            }
            
            if (!isValidMove(row, col)) {
                cout << "Invalid move! Please try again.\n";
                continue;
            }
            
            board[row][col] = currentPlayer;
            
            if (checkWin()) {
                displayBoard();
                cout << "Player " << currentPlayer << " wins! Congratulations!\n";
                break;
            }
            
            if (isBoardFull()) {
                displayBoard();
                cout << "It's a tie! Game over.\n";
                break;
            }
            
            switchPlayer();
        }
    }
};

int main() {
    TicTacToe game;
    game.play();
    
    return 0;
}

