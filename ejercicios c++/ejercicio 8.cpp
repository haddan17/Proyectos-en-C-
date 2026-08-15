// Escriba un programa que calcule el valor de: 1+2+3+5+...+2n-1

#include <iostream>
using namespace std;

int main() {
    int n, sum = 0;
    cout << "Ingrese el valor de n: ";
    cin >> n;

    for (int i = 1; i <= n; ++i) {
        sum += (2 * i - 1);
    }

    cout << "La suma de la serie es: " << sum << endl;
    return 0;
}
