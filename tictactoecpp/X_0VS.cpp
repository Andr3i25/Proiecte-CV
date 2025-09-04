#include <iostream>
#include <vector>
#include <conio.h>
#include <Windows.h>
#include "tablajoc.h"

using namespace std;

void Pause() {
	cout << "Apasa ENTER pentru a continua! \n";
	cin.ignore();
	cin.get();
}

int main() {

	vector<vector<char>> v(3, vector<char>(3));
	X0 obiect(v);

	int ROW = 1;
	int COL = 1;

	while (!obiect.IsGameOver()) {  // Main loop

		obiect.Afisare(ROW - 1,COL - 1,v,false);

		obiect.input(ROW, COL,v);

		if (v[ROW - 1][COL - 1] == 'X' || v[ROW - 1][COL - 1] == '0')
		{
			cout << "Incearca din nou :(";
			cout << "\n";
			Pause();
		}
		else
		{
			if (obiect.WhoIsPerson() == true) {
				v[ROW - 1][COL - 1] = 'X';
				obiect.SetPerson(false);
			}
			else
			{
				v[ROW - 1][COL - 1] = '0';
				obiect.SetPerson(true);
			}
		}

		obiect.Update(v);

		if (obiect.IsGameOver() == false)
		{
			bool diferite = false;

			for (int i = 0; i < 3; i++)
			{
				for (int j = 0; j < 3; j++)
				{
					if (v[i][j] == '-')
					{
						diferite = true;
						break;
					}
				}
				if (diferite) 
					break;
			}

			if (diferite == false)
			{
				cout << "Remiza!" << " Incercati din nou!";
				obiect.Reset(v);
				Pause();
			}
		}
	}
	return 0;
}