#include "Croaziera.h"

std::string Croaziera::mesajOras() const {
    return "Introdu orasul de imbarcare: ";
}

std::string Croaziera::mesajData() const {
    return "Introdu data de plecare: ";
}

void Croaziera::print(std::ostream& os) const {
    os << "Croaziera:\n";
    os << "Destinatia: " << destinatie << "\n";
    os << "Data plecare: " << dataIncepere << "\n";
    os << "Durata: " << durataZile << " zile\n";
    os << "Oras imbarcare: " << oras << "\n";
    os << "Pret: " << pret << " RON\n";
    os << "Bilete disponibile: " << bileteDisponibile << "\n";
    if (cazare) {
        os << "Cazare: " << cazare->getNume()
           << " (" << cazare->getStele() << " stele)"
           << "\nPret cazare per noapte: " << cazare->getPretPerNoapte() << " RON\n";
    }
}

std::string Croaziera::getTip() const {
    return "Croaziera";
}

std::shared_ptr<Vacanta> Croaziera::clone() const {
    return std::make_shared<Croaziera>(*this);
}
