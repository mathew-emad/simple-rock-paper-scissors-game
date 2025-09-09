#include<iostream>
using namespace std;
enum engame { rock = 1, paper = 2, scissor = 3 };
enum ensituation { win = 1, lose = 2, draw = 3 };
int read_in_range(int from, int to)
{
	int num = -1;
	while (num < 1 || num > 10)
	{
		cout << "please enter a number between " << from << " to " << to << endl;
		cin >> num;
	}
	return num;
}
engame random_computer()
{
	int num;
	num = (rand() % 3) + 1;
	engame computer = engame(num);
	return computer;
}
engame player_choice()
{
	int num = -1;
	while (num < 1 || num > 10)
	{
		cout << "your choice : [1] rock , [2] paper , [3] scissor  ?";
		cin >> num;
	}
	engame player = engame(num);
	return player;
}
ensituation check_situation(engame player, engame computer)
{
	switch (player)
	{
	case rock:

	{
		if (computer == engame::scissor)
		{
			return win;
		}
		else if (computer == engame::paper)
		{
			return lose;
		}
		else
		{
			return draw;
		}
	}
	case scissor:
	{
		if (computer == engame::paper)
		{
			return win;
		}
		else if (computer == engame::rock)
		{
			return lose;
		}
		else
		{
			return draw;
		}
	}
	case paper:
	{
		if (computer == engame::rock)
		{
			return win;
		}
		else if (computer == engame::scissor)
		{
			return lose;
		}
		else
		{
			return draw;
		}
	}
	default:
	{
		return draw;
	}
	}
}
void show_round_result(engame player, engame computer, int& win_count, int& lose_count, int& draw_count)
{
	string round_winner;
	switch (check_situation(player, computer))
	{
	case win:
	{
		win_count++;
		round_winner = "player";
		system("color 2F");
		break;
	}
	case lose:
	{
		lose_count++;
		round_winner = "computer";
		system("color 4F");
		cout << "\a";
		break;
	}
	case draw:
	{
		draw_count++;
		round_winner = "no one";
		system("color 6F");
		break;
	}
	}
	cout << "player choice : " << player << endl;
	cout << "computer choice : " << computer << endl;
	cout << "round winner : " << round_winner << endl;

}
char show_final_results(int win_count, int lose_count, int draw_count, int rounds)
{
	char ch;
	cout << "\t\t------------------------------------------------------------------\n\n";
	cout << "\t\t\t\t\t+++G a m e  O v e r +++\n";
	cout << "\t\t------------------------------------------------------------------\n\n";
	cout << "\t\t--------------------------[Game Results]--------------------------\n\n";
	cout << "game rounds : " << rounds << endl;
	cout << "player wins times : " << win_count << endl;
	cout << "computer wins times : " << lose_count << endl;
	cout << "draw times : " << draw_count << endl;
	if (win_count > lose_count)
		cout << "final winner : player \n";
	else if (win_count < lose_count)
		cout << "final winner : computer \n";
	else
		cout << "final winner : no winner \n";
	cout << "\t\t------------------------------------------------------------------\n\n";
	cout << "do you want to play again ? (y/n) ?";
	cin >> ch;
	return ch;
}
void the_game()
{
	char ch = 'y';
	while (ch == 'y' || ch == 'Y')
	{
		int win_count = 0, lose_count = 0, draw_count = 0;
		int rounds = read_in_range(1, 10);
		for (int i = 1; i <= rounds; i++)
		{
			engame player, computer;
			computer = random_computer();
			cout << "---------------------round[" << i << "]---------------------\n";
			player = player_choice();
			check_situation(player, computer);
			show_round_result(player, computer, win_count, lose_count, draw_count);
		}
		ch = show_final_results(win_count, lose_count, draw_count, rounds);
	}
}
int main()
{
	srand((unsigned)time(NULL));
	the_game();
}