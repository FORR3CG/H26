#include "hundur.hpp"

Hundur* Hundur::afrita() {
    return new Hundur(*this);
}

Hundur::Hundur(int id, std::string nafn, int aldur, int einkunn)
    : Dyr(id, nafn, aldur), hlydnieinkunn(einkunn) {}

std::string Hundur::to_string() {
    return "Hundur, id: " + std::to_string(this->get_id()) + ", nafn: "
           + this->get_nafn() + ", aldur: " + std::to_string(this->get_aldur())
           + ", einkunn: " + std::to_string(this->hlydnieinkunn);
}
