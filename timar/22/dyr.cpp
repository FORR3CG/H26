#include "dyr.hpp"

Dyr* Dyr::afrita() {
    return new Dyr(*this);
}

Dyr::Dyr() : id(-1), nafn(""), aldur(0) {}

Dyr::Dyr(int id, std::string nafn, int aldur) : id(id), nafn(nafn), aldur(aldur) {}

int Dyr::get_id() {
    return this->id;
}

std::string Dyr::get_nafn() {
    return this->nafn;
}

int Dyr::get_aldur() {
    return this->aldur;
}

void Dyr::set_aldur(int aldur) {
    this->aldur = aldur;
}

std::string Dyr::to_string() {
    return std::to_string(this->id) + " " + this->nafn + ", aldur: " + std::to_string(this->aldur);
}

bool Dyr::operator==(Dyr& hitt) {
    return this->id == hitt.id && this->nafn == hitt.nafn && this->aldur == hitt.aldur;
}

bool Dyr::operator!=(Dyr& hitt) {
    return !(*this == hitt);
}

bool Dyr::operator<(Dyr& hitt) {
    if(this->nafn == hitt.nafn) {
        return this->id < hitt.id;
    } else {
        return this->nafn < hitt.nafn;
    }
}

bool Dyr::operator>(Dyr& hitt) {
    return hitt < *this;
}

bool Dyr::operator<=(Dyr& hitt) {
    return !(*this > hitt);
}

bool Dyr::operator>=(Dyr& hitt) {
    return !(*this < hitt);
}

