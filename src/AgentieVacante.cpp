#include "AgentieVacante.h"
#include <algorithm>
#include <cctype>
#include <iostream>
#include <limits>
#include "CityBreakPlaja.h"
#include "CityBreakMunte.h"
#include "Croaziera.h"
#include "Exceptii.h"
#include "PachetFactory.h"

GestiuneCazari& AgentieVacante::getGestiuneCazari() {
    return gestiuneCazari;
}

const std::vector<std::shared_ptr<Vacanta>>& AgentieVacante::getPachete() const {
    return pachete;
}

void AgentieVacante::citestePachet() {
    std::string tip;
    std::cout << "Introdu tipul pachetului (Plaja/Munte/Croaziera): ";
    std::cin >> tip;

    std::shared_ptr<Vacanta> pachet;
    if (tip == "Plaja") {
        pachet = std::make_shared<CityBreakPlaja>();
    } else if (tip == "Munte") {
        pachet = std::make_shared<CityBreakMunte>();
    } else if (tip == "Croaziera") {
        pachet = std::make_shared<Croaziera>();
    } else {
        std::cout << "Tip invalid!\n";
        return;
    }

    std::cin >> *pachet;
    pachete.push_back(pachet);
}

void AgentieVacante::cautaDupaOras(const std::string& orasCautat) const {
    std::cout << "\nCautare dupa oras: " << orasCautat << "\n";
    bool gasit = false;
    for (const auto& pachet : pachete) {
        if (pachet->esteOrasul(orasCautat)) {
            std::cout << *pachet;
            gasit = true;
        }
    }
    if (!gasit) {
        std::cout << "Nu exista pachete pentru orasul " << orasCautat << ".\n";
    }
}

void AgentieVacante::adaugaPachet(TipVacanta tipPachet, const std::string &destinatie, const std::string &dataIncepere, int durataZile, double pret, const std::string &oras, int bilete) {
    std::shared_ptr<Vacanta> pachet = PachetFactory::creeazaPachet(tipPachet, destinatie, dataIncepere, durataZile, pret, oras, bilete);

    if (pachet) {
        pachete.push_back(pachet);
    } else {
        std::cout << "Tipul de pachet nu este valid!" << std::endl;
    }
}

void AgentieVacante::sorteazaVacanteDupaPret() {
    std::sort(pachete.begin(), pachete.end(), [](const std::shared_ptr<Vacanta>& a, const std::shared_ptr<Vacanta>& b) {
        return *a < *b;
    });

    std::cout << "Vacantele au fost sortate dupa pret (crescator):\n";
    for (const auto& vacanta : pachete) {
        vacanta->print(std::cout);
        std::cout << "------------------\n";
    }
}

void AgentieVacante::afiseazaPacheteDupaTip(const std::string& tip) const {
    bool gasit = false;
    for (const auto& pachet : pachete) {
        if (pachet->getTip() == tip) {
            std::cout << *pachet;
            gasit = true;
        }
    }
    if (!gasit)
        std::cout << "Nu exista pachete pentru tipul selectat.\n";
}

void AgentieVacante::listeazaPachete(const AutentificareManager& manager) {
    if (pachete.empty()) {
        std::cout << "Nu exista pachete de vacanta disponibile.\n";
        return;
    }

    std::cout << "\n--- Lista de pachete ---\n";
    for (size_t i = 0; i < pachete.size(); ++i) {
        std::string eticheta = pachete[i]->getTip();
        std::transform(eticheta.begin(), eticheta.end(), eticheta.begin(),
                       [](unsigned char c) { return static_cast<char>(std::toupper(c)); });
        std::cout << i + 1 << ". [" << eticheta << "] " << *pachete[i];
    }

    auto utilizatorCurent = manager.getUtilizatorCurent();

    if (utilizatorCurent && utilizatorCurent->getRol() == "organizator") {
        char optiune;
        std::cout << "\nDoresti sa copiezi un pachet existent? (y/n): ";
        std::cin >> optiune;

        if (optiune == 'y' || optiune == 'Y') {
            size_t index;
            std::cout << "Selecteaza numarul pachetului pe care doresti sa-l copiezi: ";
            std::cin >> index;

            if (index < 1 || index > pachete.size()) {
                std::cout << "Index invalid.\n";
                return;
            }

            std::shared_ptr<Vacanta> pachetNou = pachete[index - 1]->clone();
            if (pachetNou) {
                std::string dataNoua;

                while (true) {
                    std::cout << "Introdu noua data de incepere (format: DD-MM-YYYY): ";
                    std::cin >> dataNoua;

                    try {
                        pachetNou->setDataIncepere(dataNoua);
                        break;
                    } catch (const DataInvalidaException& e) {
                        std::cout << "Eroare: " << e.what() << "\n";
                        std::cin.clear();
                        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    }
                }

                pachete.push_back(pachetNou);
                std::cout << "Pachetul a fost copiat si adaugat cu succes.\n";
            }
        }
    }
}
