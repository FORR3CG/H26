#include "kottur.hpp"

Kottur* Kottur::afrita() {
    return new Kottur(*this);
}

Kottur::Kottur() = default;

Kottur::Kottur(int id, std::string nafn, int aldur, std::string eigandi)
    : Dyr(id, nafn, aldur), eigandi(eigandi) {}

std::string Kottur::to_string() {
    return "Köttur, id: " + std::to_string(this->get_id()) + ", nafn: "
           + this->get_nafn() + ", aldur: " + std::to_string(this->get_aldur())
           + ", eigandi: " + this->eigandi;
}
