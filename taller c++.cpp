#include <iostream>
#include <string>
#include <vector>
#include <cmath>
using namespace std;

// ------------------------------------------------------
// 1. Obligatorio: Suma de los dígitos de un número
int sumaDigitos(int n) {
    int suma = 0;
    while (n > 0) {
        suma += n % 10;
        n /= 10;
    }
    return suma;
}

// ------------------------------------------------------
// 2. Sugerido: Fibonacci
long long fibonacci(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    long long a = 0, b = 1, c;
    for (int i = 2; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}

bool esFibonacci(int n) {
    int a = 0, b = 1, c;
    while (b < n) {
        c = a + b;
        a = b;
        b = c;
    }
    return (b == n || n == 0);
}

// ------------------------------------------------------
// 3. Sugerido: Encriptar número desplazando dígitos
string encriptar(string numero, int k) {
    string resultado = "";
    for (char c : numero) {
        int digito = c - '0';
        digito = (digito + k) % 10;
        resultado += to_string(digito);
    }
    return resultado;
}

// ------------------------------------------------------
// 4. Obligatorio: Subcadena más larga pares/impares
string subcadenaLarga(string num) {
    string mejor = "", actual = "";
    for (int i = 0; i < num.size(); i++) {
        if (actual.empty() || ( (num[i]-'0')%2 != (actual.back()-'0')%2 )) {
            actual += num[i];
        } else {
            if (actual.size() > mejor.size()) mejor = actual;
            actual = num[i];
        }
    }
    if (actual.size() > mejor.size()) mejor = actual;
    return mejor;
}

// ------------------------------------------------------
// 5. Sugerido: Función que retorna valor absoluto
int valorAbsoluto(int n) {
    return (n < 0) ? -n : n;
}

// ------------------------------------------------------
// 6. Sugerido: Convertir binario a decimal (sin stoi ni int)
int binarioADecimal(string bin) {
    int decimal = 0;
    int potencia = 1;
    for (int i = bin.size()-1; i >= 0; i--) {
        if (bin[i] == '1') {
            decimal += potencia;
        }
        potencia *= 2;
    }
    return decimal;
}

// ------------------------------------------------------
// 7. Obligatorio: Número malvado u odioso
bool esMalvado(int n) {
    int unos = 0;
    while (n > 0) {
        if (n % 2 == 1) unos++;
        n /= 2;
    }
    return (unos % 2 == 0); // True si cantidad de 1 es par
}

// ------------------------------------------------------
// Menú principal
int main() {
    int opcion;
    do {
        cout << "\n===== MENU DE OPCIONES =====\n";
        cout << "1. Suma de digitos (Obligatorio)\n";
        cout << "2. n-esimo Fibonacci (Sugerido)\n";
        cout << "3. Verificar si un numero es Fibonacci (Sugerido)\n";
        cout << "4. Encriptar numero desplazando digitos (Sugerido)\n";
        cout << "5. Subcadena mas larga pares/impares (Obligatorio)\n";
        cout << "6. Valor absoluto de un numero (Sugerido)\n";
        cout << "7. Convertir binario a decimal (Sugerido)\n";
        cout << "8. Numero malvado u odioso (Obligatorio)\n";
        cout << "0. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1: {
                int n;
                cout << "Ingrese un numero: ";
                cin >> n;
                cout << "La suma de los digitos es: " << sumaDigitos(n) << endl;
                break;
            }
            case 2: {
                int n;
                cout << "Ingrese n: ";
                cin >> n;
                cout << "El numero Fibonacci es: " << fibonacci(n) << endl;
                break;
            }
            case 3: {
                int n;
                cout << "Ingrese un numero: ";
                cin >> n;
                cout << (esFibonacci(n) ? "Es Fibonacci" : "No es Fibonacci") << endl;
                break;
            }
            case 4: {
                string num;
                int k;
                cout << "Ingrese un numero: ";
                cin >> num;
                cout << "Ingrese k (desplazamiento): ";
                cin >> k;
                cout << "Numero encriptado: " << encriptar(num, k) << endl;
                break;
            }
            case 5: {
                string num;
                cout << "Ingrese una cadena de digitos: ";
                cin >> num;
                cout << "Subcadena mas larga: " << subcadenaLarga(num) << endl;
                break;
            }
            case 6: {
                int n;
                cout << "Ingrese un numero: ";
                cin >> n;
                cout << "Valor absoluto: " << valorAbsoluto(n) << endl;
                break;
            }
            case 7: {
                string bin;
                cout << "Ingrese un numero binario: ";
                cin >> bin;
                cout << "Decimal: " << binarioADecimal(bin) << endl;
                break;
            }
            case 8: {
                int n;
                cout << "Ingrese un numero entero: ";
                cin >> n;
                cout << (esMalvado(n) ? "Es malvado" : "Es odioso") << endl;
                break;
            }
            case 0:
                cout << "Saliendo...\n";
                break;
            default:
                cout << "Opcion invalida\n";
        }
    } while (opcion != 0);

    return 0;
}
