#pragma once

#include <string>

class Dyr {
private:
    int id;
    std::string nafn;
    int aldur;

public:
    Dyr();
    Dyr(int id, std::string nafn, int aldur);
    int get_id();
    std::string get_nafn();
    int get_aldur();
    void set_aldur(int aldur);
    virtual std::string to_string();
    virtual Dyr* afrita();
    virtual ~Dyr() = default;
    bool operator==(Dyr& hitt);
    bool operator!=(Dyr& hitt);
    bool operator<(Dyr& hitt);
    bool operator>(Dyr& hitt);
    bool operator<=(Dyr& hitt);
    bool operator>=(Dyr& hitt);
};
