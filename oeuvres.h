#ifndef OEUVRE_H
#define OEUVRE_H
#include <string>
#include "Artiste.h"

enum class typeOeuvre{
    PEINTURE,
    SCULPTURE,
    POEME,
    PHOTOGRAPHIE,
    AUTRE
};

class oeuvre {
private:
    std::string nom;
    typeOeuvre type;
    Artiste* artiste;

public:
    oeuvre(std::string nom, typeOeuvre type, Artiste* artiste);

    std::string getNom() const;
    void setNom(std::string nom);

    typeOeuvre getType() const;
    void setType(typeOeuvre type);

    Artiste* getArtiste() const;
	void setArtiste(Artiste* artiste);
};

#endif