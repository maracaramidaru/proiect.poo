#include "Vacanta.h"
#include "Exceptii.h"
#include <iostream>
#include <string>

Vacanta::Vacanta()
    : Vacanta("Destinatie necunoscuta", 7, "Necunoscut", "01-01-2025", 1000, 0) {}

Vacanta::Vacanta(const std::string& destinatie, int durataZile, const std::string& oras,
                 const std::string& dataIncepere, double pret, int bilete)
    : destinatie(destinatie),
      dataIncepere(dataIncepere),
      durataZile(durataZile),
      pret(pret),
      oras(oras),
      bileteDisponibile(bilete),
      cazare(nullptr) {}

Vacanta::~Vacanta() = default;

Vacanta::Vacanta(const Vacanta& other)
    : destinatie(other.destinatie),
      dataIncepere(other.dataIncepere),
      durataZile(other.durataZile),
      pret(other.pret),
      oras(other.oras),
      bileteDisponibile(other.bileteDisponibile) {}

Vacanta& Vacanta::operator=(const Vacanta& other) {
    if (this != &other) {
        destinatie = other.destinatie;
        dataIncepere = other.dataIncepere;
        durataZile = other.durataZile;
        pret = other.pret;
        oras = other.oras;
        bileteDisponibile = other.bileteDisponibile;
    }
    return *this;
}

std::string Vacanta::mesajOras() const {
    return "Introdu orasul: ";
}

std::string Vacanta::mesajData() const {
    return "Introdu data de incepere: ";
}

bool Vacanta::esteOrasul(const std::string& orasCautat) const {
    return oras == orasCautat;
}

bool Vacanta::rezervaBilet() {
    if (bileteDisponibile > 0) {
        --bileteDisponibile;
        std::cout << "Bilet rezervat! Bilete ramase: " << bileteDisponibile << "\n";
        return true;
    }
    throw BileteEpuizateException();
}

int Vacanta::getBileteDisponibile() const {
    return bileteDisponibile;
}

double Vacanta::getPret() const {
    return pret;
}

int Vacanta::getDurataZile() const {
    return durataZile;
}

const std::string& Vacanta::getDestinatie() const {
    return destinatie;
}

bool Vacanta::operator<(const Vacanta& other) const {
    return pret < other.pret;
}

void Vacanta::setDataIncepere(const std::string& dataNoua) {
    ValidatorData::valideazaData(dataNoua);
    dataIncepere = dataNoua;
}

void Vacanta::setCazare(std::shared_ptr<Cazare> cazareNoua) {
    cazare = cazareNoua;
    if (cazare) {
        pret += cazare->calculeazaPret(durataZile, 1);
    }
}

std::ostream& operator<<(std::ostream& os, const Vacanta& v) {
    v.print(os);
    return os;
}

std::istream& operator>>(std::istream& in, Vacanta& pachet) {
    std::cout << "Introdu destinatia: ";
    in.ignore();
    if (!std::getline(in, pachet.destinatie)) {
        in.clear();
        return in;
    }

    std::cout << "Introdu durata (zile): ";
    if (!(in >> pachet.durataZile)) {
        in.clear();
        return in;
    }
    in.ignore();

    std::cout << pachet.mesajOras();
    if (!std::getline(in, pachet.oras)) {
        in.clear();
        return in;
    }

    std::cout << pachet.mesajData();
    if (!std::getline(in, pachet.dataIncepere)) {
        in.clear();
        return in;
    }

    std::cout << "Introdu pretul: ";
    if (!(in >> pachet.pret)) {
        in.clear();
        return in;
    }
    in.ignore();

    std::cout << "Introdu numarul de bilete disponibile: ";
    if (!(in >> pachet.bileteDisponibile)) {
        in.clear();
        return in;
    }
    in.ignore();

    return in;
}
