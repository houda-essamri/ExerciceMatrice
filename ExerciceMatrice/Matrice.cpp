#include "Matrice.h"

Matrice::Matrice(int ligne, int colonne): ligne(ligne), colonne(colonne)
{
	this->data = new int* [this->ligne];
	for (int i = 0; i < this->ligne; i++)
	{
		data[i] = new int[this->colonne];
	}
	for (int i = 0; i < this->ligne; i++)
	{
		for (int j = 0; j < this->colonne; j++)
			data[i][j] = 0;
	}
}

void Matrice::afficher()
{
	for (int i = 0; i < this->ligne; i++)
	{
		for (int j = 0; j <this->colonne; j++)
			cout << "\t" << this->data[i][j];
		cout << endl;
	}
}

void Matrice::remplissage()
{
	cout << "Remplissage de la matrice :" << endl;
	for (int i = 0; i < this->ligne; i++)
	{
		for (int j = 0; j < this->colonne; j++)
		{
			cout << "M[" << i << "][" << j << "] = " ;
			cin >> this->data[i][j];
			cout << endl;
		}
	}
}

Matrice::~Matrice()
{
	for (int i = 0; i < this->ligne; i++)
	{
		delete[] this->data[i];
	}
	delete[] this->data;
}
