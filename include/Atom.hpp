#ifndef QAS_ATOM_HPP
#define QAS_ATOM_HPP

class Atom{
    private: 
        int protons;
        int neutrons;
        int electrons;
    public:
        Atom(int p, int n, int e);

        int getProtons() const;
        int getNeutrons() const;
        int getElectrons() const;

        int getAtomicNumber() const;
        int getMassNumber() const;
        int getCharge() const;
        bool isNeutral() const;
};

#endif