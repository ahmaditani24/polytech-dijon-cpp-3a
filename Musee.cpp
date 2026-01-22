#include "Musee.h"

void Musee::ajouterOeuvre(oeuvre* oeuvre) {
	oeuvres.push_back(oeuvre);
}

void Musee::retirerOeuvre(oeuvre* oeuvre) {
	oeuvres.erase(std::remove(oeuvres.begin(), oeuvres.end(), oeuvre),
		oeuvres.end());
}

oeuvre* rechercherOeuvre(std::string nom) {

}

