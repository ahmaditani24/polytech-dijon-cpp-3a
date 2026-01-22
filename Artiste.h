#ifndef ARTISTE_H
#define ARTISTE_H
#include <string>
#include <vector>

enum class Specialites {
	PEINTURE,
	SCULPTURE,
	POEME,
	PHOTOGRAPHIE,
	AUTRE
};

class Artiste {
private:
    std::string nom;
	std::string prenom;
    std::vector<Specialites> specialites;

public:
    Artiste(std::string nom, std::string prenom);

    std::string getNom() const;
    void setNom(std::string nom);
  
    std::string getPrenom() const;
    void setPrenom(std::string prenom);
  
    void ajouterSpecialite(Specialites type);
    void retirerSpecialite(Specialites type);
};

#endif
