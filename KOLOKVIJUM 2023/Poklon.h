#pragma once
#include <iostream>
using namespace std;


class Poklon {
	float cena;
	int brm;
public:
	Poklon(float cena, int brm) :cena(cena), brm(brm) {};
	virtual ~Poklon() {};
	

	friend ostream& operator<<(ostream& out, Poklon* p);
	friend ostream& operator<<(ostream& out, Poklon& p);
	virtual void print(ostream& out) const {};
	virtual Poklon* clone();
	//geter masnica

	int getmasnica() {
		return brm;
	};
	virtual int maxmasnica() { return brm; };
};