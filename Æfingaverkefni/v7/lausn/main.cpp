#include <iostream>

#include "pontun.hpp"
#include "pontunarlisti.hpp"

using namespace std;

int main() {
    PontunarListi listi;

    listi.setja_i_lista(Pontun(1001, "Anna", 900));
    listi.setja_i_lista(Pontun(1004, "Ari", 600));
    listi.setja_i_lista(Pontun(1003, "Sara", 750));
    listi.setja_i_lista(Pontun(1002, "Jón", 600));

    cout << listi << endl;

    Pontun naesta_pontun;

    if (listi.taka_fremsta(naesta_pontun)) {
        cout << "Pöntun tekin til afgreiðslu:" << endl
            << naesta_pontun << endl << endl;
    }

    cout << "Pantanir sem bíða:" << endl 
        << listi << endl;
    return 0;
}