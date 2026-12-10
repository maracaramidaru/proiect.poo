#ifndef CITYBREAKMUNTE_H
#define CITYBREAKMUNTE_H

#include "Vacanta.h"

class CityBreakMunte : public Vacanta {
public:
    using Vacanta::Vacanta;

    void print(std::ostream& os) const override;
    std::string getTip() const override;
    std::shared_ptr<Vacanta> clone() const override;
};

#endif //CITYBREAKMUNTE_H
