#include "Salles.h"
#include "oeuvres.h"

Salle::Salle(std::string nom)
	: nom(nom) {
}

void Salle::setNom(std::string nom) {
	this->nom = nom;
}

std::string Salle::getNom() const{
	return  nom;
}

std::vector<oeuvre*> Salle::getOeuvres() const {
	return oeuvres;
}

void Salle::ajouterOeuvre(oeuvre* oeuvre) {
	oeuvres.push_back(oeuvre);
}

void Salle::retirerOeuvre(oeuvre* oeuvre) {
	oeuvres.erase(std::remove(oeuvres.begin(), oeuvres.end(), oeuvre), 
		oeuvres.end() );
}
