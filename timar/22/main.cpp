#include <iostream>
#include "dyragardur.hpp"

using namespace std;

int main() {
    Dyragardur dg;
    cout << dg.skra_dyr(101, "Snatix", 5, 7);
    cout << dg.skra_dyr(102, "Snatic", 5, 7);
    cout << dg.skra_dyr(103, "Snatib", 5, 7);
    cout << dg.skra_dyr(104, "Grettir", 17, "Jón");
    cout << dg.skra_dyr(101, "Snati", 5, 7) << endl;
    cout << dg.to_string() << endl;
    Dyr* dyr;
    cout << dg.eyda_dyri(199, dyr) << endl;
    if(dyr) {
        cout << dyr->to_string() << endl;
        delete dyr;
    }
    return 0;
}
