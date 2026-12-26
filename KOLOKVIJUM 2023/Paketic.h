#pragma once
#include "Poklon.h"
#include "Igracka.h"
#include "Cokolada.h"
#include <iostream>

using namespace std;
class Paketic
{
	Poklon** niz;
	int max;
	int tr;
public:
	Paketic(int max);
	~Paketic();
	Paketic(const Paketic& p);

	void Add(Poklon* p);
	int BrojPoklona();
	friend ostream& operator<<(ostream& out, Paketic& p);
	Paketic operator+(const Paketic& drugi);
	void Save(const char* niz);
	Poklon* Max();

	void RemoveMinimum(Poklon** p);
};

