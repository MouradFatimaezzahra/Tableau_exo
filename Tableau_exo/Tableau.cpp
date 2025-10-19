#include "Tableau.h"

Tableau::Tableau(int taille)
{
    this->taille=taille;
	this->data = new int[this->taille];
	for (int i = 0; i < this->taille; i++) {
		this->data[i] = 0;
	}
}

void Tableau::afficher() const
{
	for (int i = 0; i < this->taille; i++) {
		cout << "T[" << i << "]="<<this->data[i] << endl;
	}
}

void Tableau::remplir()
{
	cout << "remplissage des elements du tableau" << endl;
	for (int i = 0; i < this->taille; i++) {
		cout << "la valeur de T[" << i << "]=";

		cin >> this->data[i];
	}
}


Tableau::Tableau(const Tableau& T):taille(T.taille)
{
	this->data = new int[this->taille];
	for (int i = 0; i < this->taille; i++) {
		this->data[i] = T.data[i];
	}
}

Tableau& Tableau::operator=(const Tableau& T)
{
	if (this->taille != T.taille) {
		delete[]this->data;
		this->taille = T.taille;
		this->data = new int[this->taille];
	}
	for (int i = 0; i < this->taille; i++) {
		this->data[i] = T.data[i];
	}
	return *this;
}


Tableau Tableau::operator+(const Tableau& T) const
{
	if (this->taille == T.taille) {
		Tableau T3(T.taille);
		for (int i = 0; i < T3.taille; i++) {
			T3.data[i] = this->data[i] + T.data[i];
		}
		return T3;
	}
	else{
		int maxtaille = (this->taille > T.taille) ? this->taille : T.taille;
		Tableau T3(maxtaille);
		for (int i = 0; i < maxtaille; i++) {
			int v1 = 0, v2 = 0;
			if (i < this->taille) v1 = this->data[i];
			if (i < T.taille) v2 = T.data[i];
			T3.data[i] = v1 + v2;
		}
		return T3;
	}
	
}

void Tableau::operator+(int x)
{
	for (int i = 0; i < taille; i++) {
		data[i] += x;
	}
}
Tableau::~Tableau()
{
	delete [] this->data;
	this->data = nullptr;
}
