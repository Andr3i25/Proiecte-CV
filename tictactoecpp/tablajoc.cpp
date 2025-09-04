#include <iostream>
#include <vector>
#include <conio.h>
#include <Windows.h>
#include "tablajoc.h"

using namespace std;

X0::X0(vector<vector<char>>& v): GameOver(false), Person(true) {
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			v[i][j] = '-';
		}
	}
}

X0::~X0() {
	cout << "Multumim ca ati jucat!\n";
}

void X0::clearScreen() {
	cout << "\033[H\033[J";
}

void X0::Afisare(int row,int col,vector<vector<char>>& v,bool blink) {
	clearScreen();
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			if (i == row && j == col)
				cout << (blink ? ' ' : v[i][j]);
			else
				cout << v[i][j];
		}
		cout << endl;
	}
}

void X0::input(int& row, int& col,vector<vector<char>> v) {
	bool running = true;
	while (running) {
		//blink pentru pozitia curenta
		while (true) {
			Afisare(row - 1, col - 1, v, true);
			Sleep(400);
			Afisare(row - 1, col - 1, v, false);
			Sleep(400);
			//Afisare(row - 1, col - 1, v, false);
			if (_kbhit()) {
				int ch = _getch();

				if (ch == 27 || ch == 13) { // ESC || ENTER
					running = false;
					break;
				}

				if (ch == 0 || ch == 224) {
					int arrow = _getch();
					switch (arrow) {
					case 72: if (row > 1) row--; break; //UP
					case 80: if (row < 3) row++; break; //DOWN
					case 75: if (col > 1) col--; break; //LEFT
					case 77: if (col < 3) col++; break; //RIGHT
					}
				}
				else switch (ch) {
				case 87 + 32: if (row > 1) row--; break; //UP
				case 83 + 32: if (row < 3) row++; break; //DOWN
				case 65 + 32: if (col > 1) col--; break; //LEFT
				case 68 + 32: if (col < 3) col++; break; //RIGHT
				}
				break;
			}
		}
	}
}

void X0::Reset(vector<vector<char>>& v){
	GameOver = false;
	Person = true;
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			v[i][j] = '-';
		}
	}
}

void X0::Update(vector<vector<char>>& v) {
	for (int i = 0; i < 3; i++)
	{
		if (v[i][0] == v[i][1] && v[i][1] == v[i][2] && v[i][0] != '-')
		{
			SetGameOver(true);
			cout << "\nCastigatorul este: " << v[i][0];
			cout << "\n\n";
			return;
		}
	}

	for (int i = 0; i < 3; i++)
	{
		if (v[0][i] == v[1][i] && v[1][i] == v[2][i] && v[0][i] != '-')
		{
			SetGameOver(true);
			cout << "\nCastigatorul este: " << v[0][i];
			cout << "\n\n";
			return;
		}
	}

	if (v[0][0] == v[1][1] && v[1][1] == v[2][2] && v[0][0] != '-')
	{
		SetGameOver(true);
		cout << "\nCastigatorul este: " << v[0][0];
		cout << "\n\n";
		return;
	}

	if (v[0][2] == v[1][1] && v[1][1] == v[2][0] && v[0][2] != '-')
	{
		SetGameOver(true);
		cout << "\nCastigatorul este: " << v[0][2];
		cout << "\n\n";
		return;
	}
}

void X0::SetPerson(bool Person) {
	this->Person = Person;
}

bool X0::WhoIsPerson() {
	return Person;
}

void X0::SetGameOver(bool isOver) {
	GameOver = isOver;
}

bool X0::IsGameOver() {
	return GameOver;
}
