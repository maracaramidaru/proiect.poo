#ifndef VAPOR_H
#define VAPOR_H

#include "Transport.h"

class Vapor : public Transport {
    int capacitate;

public:
    Vapor(const std::string& n, int cap, double pretC);
    void print(std::ostream& os) const override;
};

#endif //VAPOR_H
