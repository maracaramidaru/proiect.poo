#ifndef TRANSPORT_H
#define TRANSPORT_H

#include <iostream>
#include <list>
#include <string>
#include <vector>

class Transport {
protected:
    std::list<bool> locuri;
    int numarLocuri;
    std::string nume;
    double pretCursa;
    std::vector<int> rezervariActive;

public:
    Transport(int nrLocuri, const std::string& nume, double pretCursa);
    virtual ~Transport();

    virtual void print(std::ostream& os) const = 0;

    friend std::ostream& operator<<(std::ostream& os, const Transport& t);

    const std::string& getNume() const;
    double getPretCursa() const;
    double calculeazaReducere(int nrPersoane, bool copil) const;

    void rezervaLoc(int loc);
    void anuleazaRezervare(int loc);
    void afiseazaDisponibilitate() const;

    const std::vector<int>& getRezervariActive() const;
};

#endif
