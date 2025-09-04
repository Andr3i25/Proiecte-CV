#ifndef TABLAJOC_H
#define TABLAJOC_H

#include <vector>
#include <conio.h>
#include <Windows.h>

using namespace std;

class X0 {
public:
	X0(vector<vector<char>>& v);

	~X0();

	void clearScreen();

	void Afisare(int row,int col,vector<vector<char>>& v,bool blink);

	void input(int& row, int& col,vector<vector<char>> v);

	void Reset(vector<vector<char>>& v);

	void Update(vector<vector<char>>& v);

	void SetPerson(bool Person);

	bool WhoIsPerson();

	void SetGameOver(bool isOver);

	bool IsGameOver();

private:
	bool GameOver;
	bool Person;
};

#endif // TABLAJOC_H

