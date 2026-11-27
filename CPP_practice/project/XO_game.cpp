#include <iostream>
#include <vector>
#include <limits>
using namespace std;

// this project is a simple implementation of the tic-tac-toe game (also known as XO game) in C++
vector<char> createBoard() {

cout << "Welcome to the XO game!\n\n";
cout << "The board is numbered as follows:\n\n";
cout << "        1 | 2 | 3 \n";
cout << "       ---+---+---\n";
cout << "        4 | 5 | 6 \n";
cout << "       ---+---+---\n";
cout << "        7 | 8 | 9 \n\n";
vector<char> board(9, ' '); // initialize the board with empty 9 spaces and the size of the board is 9
return board;

}

bool hasWon(const vector<char>& board, char player) {
    const int lines[][3] = {
        {0, 1, 2}, {3, 4, 5}, {6, 7, 8},
        {0, 3, 6}, {1, 4, 7}, {2, 5, 8},
        {0, 4, 8}, {2, 4, 6}
    };
    for (const auto& line : lines) {
        if (board[line[0]] == player && board[line[1]] == player && board[line[2]] == player) {
            return true;
        }
    }
    return false;
}

int main() {
    vector<char> board = createBoard();
    cout << "The board has been created. Let's start the game!\n";

    char player = 'X';
    size_t moves = 0;
    while (moves < board.size()) {
        cout << "Player " << player << ", please enter your move (1-9): \n";
        int move;
        if (!(cin >> move)) {
            if (cin.eof() || cin.bad()) return 0;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid move. Please enter a number between 1 and 9.\n";
            continue;
        }
        if (move < 1 || move > 9) {
            cout << "Invalid move. Please enter a number between 1 and 9.\n";
            continue;
        }
        if (board[move - 1] != ' ') {
            cout << "That spot is already taken. Please choose another move.\n";
            continue;
        }

        board[move - 1] = player;
        ++moves;
        cout << "Player " << player << " has made a move at position " << move << ".\n\n";
        for (size_t row = 0; row < board.size(); row += 3) {
            cout << board[row] << " | " << board[row + 1] << " | " << board[row + 2] << '\n';
        }
        if (hasWon(board, player)) {
            cout << "Player " << player << " wins!\n";
            return 0;
        }
        player = player == 'X' ? 'O' : 'X';
    }

    cout << "It's a draw!\n";
}
