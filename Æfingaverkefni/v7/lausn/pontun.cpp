#include "pontun.hpp"

Pontun::Pontun() {
    this->numer = 0;
    this->vidskiptavinur = "";
    this->afhendingartimi = 0;
}

Pontun::Pontun(int numer, std::string vidskiptavinur, int afhendingartimi) {
    this->numer = numer;
    this->vidskiptavinur = vidskiptavinur;
    this->afhendingartimi = afhendingartimi;
}

int Pontun::get_numer() {
    return this->numer;
}

std::string Pontun::get_vidskiptavinur() {
    return this->vidskiptavinur;
}

int Pontun::get_afhendingartimi() {
    return this->afhendingartimi;
}

std::string Pontun::to_string() {
    return std::to_string(this->numer) + " - " + 
           this->vidskiptavinur + " - Afhending: " +
           std::to_string(this->afhendingartimi);
    // eða með viðbótarhluta
    /* int klst = this->afhendingartimi / 60;
    int minutur = (this->afhendingartimi - 60 * klst);
    std::string klukka_afhending = std::to_string(klst) + ":" + (minutur > 9 ? std::to_string(minutur) : "0" + std::to_string(minutur));
    return std::to_string(this->numer) + " - " + 
           this->vidskiptavinur + " - Afhending: " + klukka_afhending; */
}

bool Pontun::operator==(Pontun onnur) {
    return this->numer == onnur.numer && this->afhendingartimi == onnur.afhendingartimi;
}

bool Pontun::operator!=(Pontun onnur) {
    return !(*this == onnur);
}

bool Pontun::operator<(Pontun onnur) {
    if(this->afhendingartimi == onnur.afhendingartimi) {
        return this->numer < onnur.numer;
    } else {
        return this->afhendingartimi < onnur.afhendingartimi;
    }
}

bool Pontun::operator>(Pontun onnur) {
    return onnur < *this;
}

bool Pontun::operator<=(Pontun onnur) {
    return !(*this > onnur);
}

bool Pontun::operator>=(Pontun onnur) {
    return !(*this < onnur);
}

std::ostream& operator<<(std::ostream& out, Pontun& pontun) {
    return out << pontun.to_string();
}