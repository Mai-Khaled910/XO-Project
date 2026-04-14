#include<iostream>
#include<cmath>
using namespace std;

void displayBoard(char board[3][3])
{
	cout << "1 2 3" << endl;
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			cout << board[i][j] << " ";
			if (j < 2)
				cout << "|";
		}
		cout << endl;
		if (i < 2)
			cout << "---|---|---" << endl;
	}
	     cout << endl;
	}
bool checkWin(char board[3][3], char player)
{
	for (int i = 0; i < 3; i++)
	{
		if ((board[i][0] == player && board[i][1] == player && board[i][2] == player) ||
			(board[0][i] == player && board[1][i] == player && board[2][i] == player))
		{
			return true;
		}
	}
	if ((board[0][0] == player && board[1][1] == player && board[2][2] == player) ||
		(board[0][2] == player && board[1][1] == player && board[2][0] == player))
	{
		return true;
	}
	return false;
}

bool checkDraw(char board[3][3])
{
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			if (board[i][j] == ' ')
			{
				return false;
			}
		}
	}
	return true;
}

int main()
{
	char board[3][3] = { {' ', ' ', ' '}, {' ', ' ', ' '}, {' ', ' ', ' '} };
	char player = 'X';
	int row, col;

	while (true)
	{
		displayBoard(board);

		cout << "Player " << player
			<< ", enter row (1-3) and column (1-3): ";
		cin >> row >> col;


		row--;
		col--;

		if (row < 0 || row > 2 || col < 0 || col > 2 || board[row][col] != ' ') {
			cout << "Invalid input! Try again." << endl;
			continue;
		}

		board[row][col] = player;

		if (checkWin(board, player)) {
			displayBoard(board);
			cout << "Player " << player << " wins!" << endl;
			break;
		}

		if (checkDraw(board))
		{
			displayBoard(board);
			break;
		}

		if (player == 'X')
		{
			player = 'O';
		}
		else
		{
			player = 'X';
		}
	}

		return 0;
	}


