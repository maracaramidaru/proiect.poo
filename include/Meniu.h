#ifndef MENIU_H
#define MENIU_H

#include <map>
#include <memory>
#include <string>
#include "AgentieVacante.h"
#include "Transport.h"
#include "Utilizator.h"

class Meniu {
public:
    static Meniu& getInstance();

    void executa(AgentieVacante& agentie);

private:
    Meniu();

    Meniu(const Meniu&) = delete;
    Meniu& operator=(const Meniu&) = delete;

    std::shared_ptr<Utilizator> utilizator;
    std::shared_ptr<Transport> transportCurent;
    std::map<std::string, std::shared_ptr<Transport>> transporturiRezervate;

    void adaugaPachet(AgentieVacante& agentie);
    void cautaPachete(const AgentieVacante& agentie);
    void selecteazaTransport(int nrBilete, const std::string& tipVacanta);
    void rezervaLocuri(const std::shared_ptr<Transport>& transport, int nrBilete, const std::string& descriere);
    void rezervaVacanta(AgentieVacante& agentie);
    void anuleazaLoc();
};

#endif
