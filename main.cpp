#include <iostream>
using namespace std;


double calcolaArea(double lato) {
    return lato * lato;
}


double calcolaArea(double base, double altezza) {
    return base * altezza;
}


double calcolaArea(float raggio) {
    return 3.14 * raggio * raggio;
}

int main() {
    double lato = 5.0;
    double base = 4.0;
    double altezza = 6.0;
    float raggio = 3.0f;

    cout << "Area del quadrato: " << calcolaArea(lato) << endl;
    cout << "Area del rettangolo: " << calcolaArea(base, altezza) << endl;
    cout << "Area del cerchio: " << calcolaArea(raggio) << endl;

    return 0;
}
