#include <iostream>
#include <limits>
using namespace std;

char board[9] = {'1','2','3','4','5','6','7','8','9'};
char current = 'x';

void drawBoard() {
    cout << "\n";
    cout << " " << board[0] << " | " << board[1] << " | " << board[2] << "\n";
    cout << "---+---+---\n";
    cout << " " << board[3] << " | " << board[4] << " | " << board[5] << "\n";
    cout << "---+---+---\n";
    cout << " " << board[6] << " | " << board[7] << " | " << board[8] << "\n";
}

char checkWin() {
    int W[8][3] = {
        {0,1,2},{3,4,5},{6,7,8},     // rows
        {0,3,6},{1,4,7},{2,5,8},     // columns
        {0,4,8},{2,4,6}              // diagonals
    };

    for (auto &line : W) {
        char a = board[line[0]], b = board[line[1]], c = board[line[2]];
        if (a == b && b == c) return a; // all three same = winner
    }
    return ' ';
}

bool isFull() {
    for (int i = 0; i < 9; i++) {
        if (board[i] != 'x' && board[i] != '0') return false;
    }
    return true;
}

int main() {
    cout << "Tic-Tac-Toe - Player x vs Player 0\n";
    drawBoard();

    while (true) {
        cout << "Player " << current << " choose a square (1-9): ";

        int n;
        if (!(cin >> n) || n < 1 || n > 9) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Please enter a number from 1 to 9.\n";
            continue;
        }

        int i = n - 1;
        if (board[i] == 'x' || board[i] == '0') {
            cout << "That square is taken. Try again.\n";
            continue;
        }

        board[i] = current;
        drawBoard();

        char w = checkWin();
        if (w == 'x' || w == '0') {
            cout << "Player " << w << " wins!\n";
            break;
        }

        if (isFull()) {
            cout << "It's a draw.\n";
            break;
        }

        current = (current == 'x') ? '0' : 'x';
    }

    return 0;
}
