#ifndef AUTENTIFICATORMANAGER_H
#define AUTENTIFICATORMANAGER_H

#include <memory>
#include <vector>
#include "Utilizator.h"

class AutentificareManager {
private:
    std::shared_ptr<Utilizator> utilizatorCurent;
    std::vector<std::shared_ptr<Utilizator>> utilizatori;


public:
    AutentificareManager();

    void login();
    std::shared_ptr<Utilizator> getUtilizatorCurent() const;

    bool esteAutentificat() const;

    void logout();
};

#endif //AUTENTIFICATORMANAGER_H
