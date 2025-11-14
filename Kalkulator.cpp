//WEL24MX1S4
//Stanisław Wawryszuk
//14.11.2025
//Linux c++
//10.202.131.85

#include <iostream>

using namespace std;

class Kalkulator {
public:
    virtual int Działanie(int a, int b) = 0;
    virtual ~Kalkulator() {}
};

class Dodawanie : public Kalkulator {
public: 
    int Działanie(int a, int b) override {return a + b; }
};

class Odejmowanie : public Kalkulator {
public: 
    int Działanie(int a, int b) override {return a - b; }
};

class Mnożenie : public Kalkulator {
public: 
    int Działanie(int a, int b) override {return a * b; }
};

class Iloraz : public Kalkulator {
public: 
    int Działanie(int a, int b) override {return (a / b); }
};

class Kreator{
    Kalkulator* k;
public:
    Kreator(char t) : k(nullptr) {
        if(t=='d') k=new Dodawanie();
        else if(t=='o') k=new Odejmowanie();
        else if(t=='m') k=new Mnożenie();
        else if(t=='i') k=new Iloraz();
    }
    ~Kreator()  { delete k; }
    Kalkulator* Get() { return k; };
};

int main() {
    char t;
    int a, b;
    cin >> t >> a >> b;

    Kreator fabryka(t);
    Kalkulator* k = fabryka.Get();
    if(!k) { cout << "Brak takiego działania\n"; return 0; }

    cout << k->Działanie(a, b) << endl;
}