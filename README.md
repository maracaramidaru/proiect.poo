# Travel Agency Management System (C++ OOP)

A console application written in C++ that simulates a travel agency. Users log in as a **visitor** or an **organizer** and get a menu tailored to their role: visitors browse and book vacation packages, organizers add and duplicate packages.

All data is kept in memory for the duration of a run.

---

## Features

### Authentication
* Login with username and password, with up to 3 attempts.
* Entering an unknown username starts registration, where the new user chooses the visitor or organizer role.
* Demo account: `mara` / `parola123` (visitor).

### Visitor
* List all packages, labeled by type (beach city break, mountain city break, cruise).
* Search packages by city.
* Show packages of a single type.
* Show packages sorted by price, ascending.
* Book a vacation:
  * choose a category and a maximum budget, then pick one of the matching packages;
  * see the accommodation registered for that destination;
  * choose the number of tickets and optionally apply a promo code (`REDUCERE20`, `REDUCERE25`);
  * choose transport: plane or bus with a seat map and seat selection (for cruises the ship is included);
  * choose an accommodation (hotel or villa) with optional breakfast, half board or all inclusive (included for cruises).
* View booked trips.
* Cancel a reserved transport seat.
* Loyalty points: 50 points per reserved seat; at 100 points the user receives a random gift.
* Plane race mini-game during flight booking: bet on the winning airline to earn points.
* Booking statistics are shown after each booking: total bookings, total sales, bookings per destination and the most popular destination.

### Organizer
* Add a new package (beach, mountain or cruise) from the console.
* List all packages and duplicate an existing one with a new start date (validated, format `DD-MM-YYYY`).

---

## OOP concepts used

| Concept | Where |
| :--- | :--- |
| **Abstract classes & polymorphism** | `Vacanta` (`print`, `getTip`, `clone`), `Transport` (`print`), `Utilizator` (`afiseazaMeniu`), virtual `Cazare::calculeazaPret` overridden by `Hotel` and `Vila` |
| **Inheritance** | `CityBreakPlaja` / `CityBreakMunte` / `Croaziera` from `Vacanta`; `Avion` / `Autobuz` / `Vapor` from `Transport`; `Hotel` / `Vila` from `Cazare`; `Vizitator` / `Organizator` from `Utilizator` |
| **Smart pointers** | `std::shared_ptr` for packages, users, transport and accommodation |
| **Templates** | `TransportManager<T>` for managing each kind of transport |
| **Operator overloading** | `<<` and `>>` for packages and users, `<` for sorting packages by price |
| **Exceptions** | `BileteEpuizateException`, `DataInvalidaException` |
| **Design patterns** | Singleton (`Meniu`, `Statistici`), Factory (`PachetFactory`), Prototype (`Vacanta::clone`) |
| **STL** | `std::vector`, `std::map`, `std::list`, `std::sort`, `std::max_element` |

---

## Project structure

```
include/   class declarations
src/       implementations and main.cpp
tastatura.txt   sample input used for automated runs in CI
```

---

## Build & run

### Prerequisites
* A compiler with **C++23** support (GCC 12+, Clang 16+, MSVC 19.3x+)
* **CMake 3.26** or newer

### Steps
```bash
git clone https://github.com/maracaramidaru/proiect.poo.git
cd proiect.poo
cmake -S . -B build -DCMAKE_BUILD_TYPE=Debug
cmake --build build
./build/oop
```

On Windows with MSVC the executable is in `build/Debug/oop.exe`.

To run with the sample input:
```bash
./build/oop < tastatura.txt
```
