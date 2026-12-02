#pragma once

#include <string>
#include "dyranode.hpp"
#include "dyr.hpp"
#include "hundur.hpp"
#include "kottur.hpp"

class Dyragardur {
    private:
        DyraNode* head;
        void skra_dyr(Dyr* dyr);
        Dyr* finna_dyr(int id);
    public:
        Dyragardur();
        Dyragardur(Dyragardur& hinn);
        Dyragardur& operator=(Dyragardur& hinn);
        bool skra_dyr(int id, std::string nafn, int aldur, int einkunn);
        bool skra_dyr(int id, std::string nafn, int aldur, std::string eigandi);
        std::string skoda_dyr(int id);
        std::string to_string();
        bool breyta_aldri_dyrs(int id, int nyr_aldur);
        bool eyda_dyri(int id, Dyr*& dyr);
        ~Dyragardur();
};
