#include <iostream>

using namespace std;

// pass by value vs pass by reference
void vixla(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    // heiltölur: char (8 bitar), short (16 bitar), int (32 bitar), long (64 bitar)
    // kommutölur: float (32 bitar), double (64 bitar)
    // bool (8 bitar)
    int a = 10;
    unsigned char b = -1; // unsigned char er með gildin 0 til og með 255
                          // char er með gildin -128 til og með 127
    cout << (int)b << endl;
    cout << sizeof(a) << endl;
    // bendatög: char* (64 bitar), int* (64 bitar), 
    // hvernig tölva við erum með stjórnar stærð benda 
    // (er 32 bitar á 32 bita tölvum, 64 bitar á 64 bita tölvum)
    int* p_a = &a;
    // Pointer er breyta sem geymir númer á minnishólfi (vistfang) en ekki gildi.
    cout << "a: " << a << ", &a: " << &a 
    << ", p_a: " << p_a << ", *p_a: " << *p_a <<endl;
    *p_a = 1;
    cout << a << endl;
    cout << ++a << a++ << endl; // 22
    int fylki[] = {1,2,3,4,5,1,3,8,53,3,5,76,7,7,7,8,4,3,4,6};
    cout << "Stærð fylkis: " << sizeof(fylki) << endl;
    cout << "Stærð hvers staks: " << sizeof(fylki[0]) << endl;
    cout << "Fjöldi staka: " << sizeof(fylki)/sizeof(fylki[0]) << endl;
    int fjoldi_staka = sizeof(fylki)/sizeof(fylki[0]);
    for(int i = 0; i < fjoldi_staka; i++) {
        // fylki[i] += 20;
        cout << fylki[i] << " ";
    }
    cout << endl;
    int* f_ptr = fylki;
    cout << *f_ptr << ", f_ptr: " << f_ptr << endl;
    f_ptr++;
    cout << *f_ptr << ", f_ptr: " << f_ptr << endl;
    f_ptr += 2;
    cout << *f_ptr << ", f_ptr: " << f_ptr << endl;
    f_ptr -= 3;
    cout << *f_ptr << ", f_ptr: " << f_ptr << endl;

    // þrjár mimunandi lykkjur
    // for lykkjan
    for(int i = 0; i < 5; ++i)
        cout << i << " ";
    cout << endl;
    for(int i = 0; i < 5; i++)
        cout << i << " ";
    cout << endl;

    // while, virkar alveg eins og í python

    // do - while(); keyrir alltaf að lágmarki einu sinni
    cout << 9 / 10 << endl;
    return 0;
}