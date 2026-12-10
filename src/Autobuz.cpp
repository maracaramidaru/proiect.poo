#include "Autobuz.h"

void Autobuz::print(std::ostream& os) const {
    os << "Autobuz: " << nume << "|Pret cursa:" << pretCursa << "\n";
}
