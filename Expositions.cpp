#include "Expositions.h"

Expositions::Expositions(std::string nom, bool estPermanente)
	: nom(nom), estPermanente(estPermanente) {
}

std::string Expositions::getNom() const {
	return nom;
}
void Expositions::setNom(std::string nom) {
	 this->nom = nom;
}

std::string Expositions::getDateDebut() const {
	return dateDebut;
}
void Expositions::setDateDebut(std::string DateDebut) {
	this->dateDebut = DateDebut;
}

std::string Expositions::getDateFin() const {
	return dateFin;
}
void Expositions::setDateFin(std::string DateFin) {
	this->dateFin = DateFin;
}

bool Expositions::getEstPermanente() const {
	return estPermanente;
}
void Expositions::setEstPermanente(bool estPermanente) {
	this->estPermanente = estPermanente;
}

std::vector<Salle*> Expositions::getSalles() const {
	return salles;
}

void Expositions::ajouterSalle(Salle* salle) {
	salles.push_back(salle);
}

void Expositions::retirerSalle(Salle* salle) {
	salles.erase(std::remove(salles.begin(), salles.end(), salle), 
		salles.end() );
}



