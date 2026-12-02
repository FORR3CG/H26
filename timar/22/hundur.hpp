#pragma once

#include "dyr.hpp"
#include <string>

class Hundur : public Dyr {
private:
    int hlydnieinkunn;

public:
    Hundur(int id, std::string nafn, int aldur, int einkunn);
    std::string to_string();
    Hundur* afrita();
    ~Hundur() = default;
};
