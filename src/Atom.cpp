#include "Atom.hpp"
#include <stdexcept>

Atom::Atom(int p, int n, int e) : 
    protons(p), neutrons(n), electrons(e){
        if( p<= 0 || n<0 || e<0){
            throw std::invalid_argument(
                "invalid atomic composition: protons must be > 0, neutrons and electrons must be >= 0"
            );
        }
    }

int Atom::getAtomicNumber() const {
    return protons;
}

int Atom::getMassNumber() const {
    return protons + neutrons;
}

int Atom::getCharge() const {
    return protons - electrons;
}

bool Atom::isNeutral() const {
    return getCharge() == 0;
}

int Atom::getProtons() const {
    return protons;
}

int Atom::getNeutrons() const {
    return neutrons;
}

int Atom::getElectrons() const {
    return electrons;
}

