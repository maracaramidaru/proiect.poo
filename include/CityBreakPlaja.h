#ifndef CITYBREAKPLAJA_H
#define CITYBREAKPLAJA_H

#include "Vacanta.h"

class CityBreakPlaja : public Vacanta {
public:
    using Vacanta::Vacanta;

    void print(std::ostream& os) const override;
    std::string getTip() const override;
    std::shared_ptr<Vacanta> clone() const override;
};

#endif //CITYBREAKPLAJA_H
