#ifndef CROAZIERA_H
#define CROAZIERA_H

#include "Vacanta.h"

class Croaziera : public Vacanta {
protected:
    std::string mesajOras() const override;
    std::string mesajData() const override;

public:
    using Vacanta::Vacanta;

    void print(std::ostream& os) const override;
    std::string getTip() const override;
    std::shared_ptr<Vacanta> clone() const override;
};

#endif //CROAZIERA_H
