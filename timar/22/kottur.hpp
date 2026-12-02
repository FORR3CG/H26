#pragma once

#include "dyr.hpp"
#include <string>

class Kottur : public Dyr {
private:
    std::string eigandi;

public:
    Kottur();
    Kottur(int id, std::string nafn, int aldur, std::string eigandi);
    std::string to_string();
    Kottur* afrita();
    ~Kottur() = default;
};
