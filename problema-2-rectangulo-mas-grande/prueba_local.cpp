#include <bits/stdc++.h>

using namespace std;

#include "solucion.cpp"

void revisar(long long esperado, const vector<int>& alturas, const string& nombre) {
    long obtenido = largestRectangle(alturas);
    bool correcto = ((long long)obtenido == esperado);

    cout << (correcto ? "OK   " : "FALLA") << "  " << nombre;
    if (!correcto) {
        cout << " (esperado " << esperado << ", obtenido " << obtenido << ")";
    }
    cout << "\n";

    if (!correcto) {
        exit(1);
    }
}

int main() {
    revisar(9, {1, 2, 3, 4, 5}, "ejemplo de HackerRank");
    revisar(10, {2, 1, 5, 6, 2, 3}, "histograma con dos torres");
    revisar(12, {6, 2, 5, 4, 5, 1, 6}, "caso con un edificio bajo en el centro");
    revisar(9, {5, 4, 3, 2, 1}, "alturas decrecientes");
    revisar(9, {3, 3, 3}, "alturas iguales");
    revisar(1, {1}, "un solo edificio");
    revisar(0, {}, "sin edificios");

    vector<int> grande(100000, 1000000);
    if (sizeof(long) >= 8) {
        revisar(100000000000LL, grande, "area grande que requiere long de 64 bits");
    } else {
        cout << "OMITIDA  area grande: long es de 32 bits en esta plataforma\n";
    }

    cout << "\nTodas las pruebas del problema 2 pasaron.\n";
    return 0;
}
