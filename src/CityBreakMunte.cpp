#include "CityBreakMunte.h"

void CityBreakMunte::print(std::ostream& os) const {
    os << "City Break la Munte\n";
    os << "Destinatie: " << destinatie << "\n";
    os << "Data Incepere: " << dataIncepere << "\n";
    os << "Durata: " << durataZile << " zile\n";
    os << "Pret: " << pret << " RON\n";
    os << "Bilete disponibile: " << bileteDisponibile << "\n";
    if (cazare) {
        os << "Cazare: " << cazare->getNume()
           << " (" << cazare->getStele() << " stele)\n"
           << "Pret cazare per noapte: " << cazare->getPretPerNoapte() << " RON\n";
    }
}

std::string CityBreakMunte::getTip() const {
    return "Munte";
}

std::shared_ptr<Vacanta> CityBreakMunte::clone() const {
    return std::make_shared<CityBreakMunte>(*this);
}
