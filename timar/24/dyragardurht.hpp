#pragma once

#include <string>
#include "dyranode.hpp"
#include "hundur.hpp"
#include "kottur.hpp"

class DyragardurHT {
    private:
        DyraNode** taflan;
        int staerd;

        int hash(int id);
        Dyr* finna_dyr(int id);
        void skra_dyr(Dyr* dyr);

    public:
        DyragardurHT(int staerd = 11);
        DyragardurHT(DyragardurHT& hinn) = delete;
        DyragardurHT& operator=(DyragardurHT& hinn) = delete;
        bool skra_dyr(int id, std::string nafn, int aldur, int einkunn);
        bool skra_dyr(int id, std::string nafn, int aldur, std::string eigandi);
        std::string skoda_dyr(int id);
        std::string to_string();
        bool breyta_aldri_dyrs(int id, int nyr_aldur);
        bool eyda_dyri(int id, Dyr*& dyr);
        ~DyragardurHT();
};
