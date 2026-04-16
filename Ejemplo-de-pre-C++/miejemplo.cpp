#include <iostream> // primero se pone el include y el iostream
using namespace std;

int main() {
    int a, b;

    cout << "ingrese el primer numero:";
    cin >> a;

    cout << "ingrese el segundo numero:";
    cin >> b;
    int suma = a + b;
    int diferencia = a-b;
    int producto = a * b;
    int division = a / b;
    int division2 = a % b;

    cout << "Suma: " << suma << endl;
    cout << "Diferencia:" << diferencia  << endl;
    cout << "Producto: " << producto  << endl;
    cout << "Division:" << division  << endl;
    cout << "Residuo de la division: " << division2 << endl;


    return 0;
}