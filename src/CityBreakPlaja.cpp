#include "CityBreakPlaja.h"

void CityBreakPlaja::print(std::ostream& os) const {
    os << "City Break la Plaja\n";
    os << "Destinatie: " << destinatie << "\n";
    os << "Data Incepere: " << dataIncepere << "\n";
    os << "Durata: " << durataZile << " zile\n";
    os << "Pret: " << pret << " RON\n";
    os << "Bilete disponibile: " << bileteDisponibile << "\n";
    if (cazare) {
        os << "Cazare: " << cazare->getNume()
           << " (" << cazare->getStele() << " stele)\n";
    }
}

std::string CityBreakPlaja::getTip() const {
    return "Plaja";
}

std::shared_ptr<Vacanta> CityBreakPlaja::clone() const {
    return std::make_shared<CityBreakPlaja>(*this);
}
