#ifndef VACANTA_H
#define VACANTA_H

#include <iostream>
#include <memory>
#include <string>
#include "Cazare.h"
#include "ValidatorData.h"

class Vacanta {
protected:
    std::string destinatie;
    std::string dataIncepere;
    int durataZile;
    double pret;
    std::string oras;
    int bileteDisponibile;
    std::shared_ptr<Cazare> cazare;

    virtual std::string mesajOras() const;
    virtual std::string mesajData() const;

public:
    Vacanta();
    Vacanta(const std::string& destinatie, int durataZile, const std::string& oras,
            const std::string& dataIncepere, double pret, int bilete);
    virtual ~Vacanta();

    Vacanta(const Vacanta& other);
    Vacanta& operator=(const Vacanta& other);

    virtual void print(std::ostream& os) const = 0;
    virtual std::string getTip() const = 0;
    virtual std::shared_ptr<Vacanta> clone() const = 0;

    bool esteOrasul(const std::string& orasCautat) const;
    bool rezervaBilet();
    int getBileteDisponibile() const;

    double getPret() const;
    int getDurataZile() const;
    const std::string& getDestinatie() const;

    bool operator<(const Vacanta& other) const;

    void setDataIncepere(const std::string& dataNoua);
    void setCazare(std::shared_ptr<Cazare> cazareNoua);

    friend std::ostream& operator<<(std::ostream& os, const Vacanta& v);
    friend std::istream& operator>>(std::istream& in, Vacanta& pachet);
};

#endif // VACANTA_H
