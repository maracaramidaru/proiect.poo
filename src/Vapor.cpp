#include "Vapor.h"

Vapor::Vapor(const std::string& n, int cap, double pretC)
    : Transport(30, n, pretC), capacitate(cap) {}

void Vapor::print(std::ostream& os) const {
    os << "Vapor: " << nume << " | Capacitate: " << capacitate << " persoane | Pret cursa: " << pretCursa << " RON\n";
}
