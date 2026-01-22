#include "oeuvres.h"

oeuvre::oeuvre(std::string nom, typeOeuvre type, Artiste* artiste)
	: nom(nom), type(type), artiste(artiste) {
}

std::string oeuvre::getNom() const {
	return nom;
}
void oeuvre::setNom(std::string nom) {
	this->nom = nom;
}

typeOeuvre oeuvre::getType() const {
	return type;
}
void oeuvre::setType(typeOeuvre type) {
	this->type = type;
}

Artiste* oeuvre::getArtiste() const {
	return artiste;
}
void oeuvre::setArtiste(Artiste* artiste) {
	this->artiste = artiste;
}