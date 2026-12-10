#ifndef AVION_H
#define AVION_H

#include "Transport.h"

class Avion : public Transport {
    int pozitie = 0;

public:
    using Transport::Transport;

    void deplaseaza();
    void afiseaza(int lungime) const;
    int getPozitie() const;
    void print(std::ostream& os) const override;
    void ruleazaJocAvioane();
};

#endif //AVION_H
