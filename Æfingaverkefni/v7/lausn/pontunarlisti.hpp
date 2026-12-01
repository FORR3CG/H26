#pragma once

#include <string>
#include <ostream>
#include "node.hpp"
#include "pontun.hpp"

class PontunarListi {
    private:
        Node* head;
    public:
        PontunarListi();
        PontunarListi(PontunarListi& annar) = delete;
        PontunarListi& operator=(PontunarListi& annar) = delete;
        void setja_i_lista(Pontun pontun);
        void setja_i_lista(int numer, std::string vidskiptavinur, int afhendingartimi);
        bool taka_fremsta(Pontun& pontun);
        std::string to_string();
        ~PontunarListi();
};

std::ostream& operator<<(std::ostream& out, PontunarListi& listi);