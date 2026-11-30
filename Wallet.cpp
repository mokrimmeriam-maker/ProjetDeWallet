#include "Wallet.h"
#include<iostream>
int nbrWallet = 0;
Wallet::Wallet(string titulaire, double s):id(id),devise(devise)
{
	this->titulaire = titulaire;
	this->solde = s;
	nbrWallet++;
}

bool Wallet::deposer(double montant)
{
	if (montant > 0) {
		solde += montant;
	}return true;
	return false;
}

bool Wallet::retirer(double montant)
{
	if (montant > 0 && montant <= solde) {
		solde -= montant;
	}return true;
return false;
}
bool Wallet::operator==(Wallet& d) const
{
	if (this->devise == d.devise) {
		return true;
	}return false;
}
void Wallet::afficher() const
{
	cout << "l id est: " << this->id << endl;
	cout << "le nom du proprietaire est: " << this->titulaire << endl;
	cout << "le solde est: " << this->solde << endl;
	cout << "la devise est " << this->devise<< endl;
	cout << "le nombre de wallets est : " << nbrWallet<< endl;
}

Wallet::~Wallet()
{
	cout << "le destricteur de class wallet" << endl;
	nbrWallet--;
}
