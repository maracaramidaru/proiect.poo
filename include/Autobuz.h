#ifndef AUTOBUZ_H
#define AUTOBUZ_H

#include "Transport.h"

class Autobuz : public Transport {
public:
    using Transport::Transport;
    void print(std::ostream& os) const override;
};

#endif //AUTOBUZ_H
