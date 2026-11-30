#include "StandardWallet.h"
#include "Wallet.h"
StandardWallet::StandardWallet(string nom, double solde):Wallet(nom,solde)
{
}

double StandardWallet::calcul_frais(double montant) const
{
	double frais;
		 return frais =montant * 1.2;
}

void StandardWallet::afficher_type()
{
	cout << "le type est standarWallet" << endl;
}

bool StandardWallet::payer(double montant)
{
	double frais = calcul_frais(montant);
	double total = montant + frais;
	Wallet::retirer(total);
}

bool StandardWallet::payer(double montant, string beneficiaire)
{
	payer(montant);
	cout << "votre beneficiare est: " <<beneficiaire<< endl;
}


StandardWallet::~StandardWallet()
{
	cout << "destricteur de la class StandarWallet" << endl;
}


