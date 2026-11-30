#include <iostream>
#include <stdexcept>
#include "Atom.hpp"

using std::endl;

int main(){
    
    int p{}, n{}, e{};
    std::cout << "Enter number of protons: ";
    if(!(std::cin >> p)){
        std::cerr << "Error: Invalid input for protons." << endl;
        return 1;
    }
    std::cout << "Enter number of neutrons: ";
    if(!(std::cin >> n)){
        std::cerr << "Error: Invalid input for neutrons." << endl;
        return 1;
    }
    std::cout << "Enter number of electrons: ";
    if(!(std::cin >> e)){
        std::cerr << "Error: Invalid input for electrons." << endl;
        return 1;
    }


    try{
        Atom atom(p, n, e);

        std::cout << "Atomic Number: " << atom.getAtomicNumber() << "\n";
        std::cout << "Mass Number: " << atom.getMassNumber() << "\n";
        std::cout << "Charge: " << atom.getCharge() << "\n";
        std::cout << "Is Neutral: " << (atom.isNeutral() ? "Yes" : "No") << "\n";
    } catch(const std::invalid_argument& error) {
        std::cerr << "Error: " << error.what() << endl;
        return 1;
    }

    return 0;

};
