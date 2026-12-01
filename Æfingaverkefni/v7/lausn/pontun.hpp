#pragma once

#include <ostream>
#include <string>

class Pontun {
    private:
        int numer;
        std::string vidskiptavinur;
        int afhendingartimi;
    public:
        Pontun();
        Pontun(int numer, std::string vidskiptavinur, int afhendingartimi);
        int get_numer();
        std::string get_vidskiptavinur();
        int get_afhendingartimi();
        std::string to_string();
        bool operator==(Pontun onnur);
        bool operator!=(Pontun onnur);
        bool operator<(Pontun onnur);
        bool operator>(Pontun onnur);
        bool operator<=(Pontun onnur);
        bool operator>=(Pontun onnur);
};

std::ostream& operator<<(std::ostream& out, Pontun& pontun);