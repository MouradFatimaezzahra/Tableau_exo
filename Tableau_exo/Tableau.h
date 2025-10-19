#pragma once
#include<iostream>
using namespace std;

class Tableau
{
private:
	int* data;
	int taille;
public:
	Tableau(int taille);
	void afficher() const;
	void remplir();
	Tableau(const Tableau& T);
	Tableau& operator=(const Tableau& T);
	Tableau operator+(const Tableau& T) const;
	void operator+( int x);
	~Tableau();

};