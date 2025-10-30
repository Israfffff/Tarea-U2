#include <iostream>
#include <cmath> // para las funciones pow() y sqrt()
using namespace std;

int main() {
    int opcion;
    double a, b, resultado;
    char continuar;
    do {                                          // ESTRUCTURA DE REPETICION (do-while)
       
        cout << "\nMENU DE OPERACIONES:" << endl;
        cout << "1 Sumar" << endl;
        cout << "2 Restar" << endl;
        cout << "3 Multiplicar" << endl;
        cout << "4 Dividir" << endl;
        cout << "5 Potencia (A^B)" << endl;
        cout << "6 Raiz cuadrada (√A)" << endl;
        cout << "7 Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {  // ESTRUCTURA DE DECISION (switch)
            case 1:
                cout << "Ingrese el primer numero: ";
                cin >> a;
                cout << "Ingrese el segundo numero: ";
                cin >> b;
                resultado = a + b;
                cout << "Respuesta: " << resultado << endl;
                break;

            case 2:
                cout << "Ingrese el primer numero: ";
                cin >> a;
                cout << "Ingrese el segundo numero: ";
                cin >> b;
                resultado = a - b;
                cout << "Respuesta: " << resultado << endl;
                break;

            case 3:
                cout << "Ingrese el primer numero: ";
                cin >> a;
                cout << "Ingrese el segundo numero: ";
                cin >> b;
                resultado = a * b;
                cout << "Respuesta: " << resultado << endl;
                break;

            case 4:
                cout << "Ingrese el dividendo: ";
                cin >> a;
                cout << "Ingrese el divisor: ";
                cin >> b;

                if (b == 0) {
                    cout << "Error: No se puede dividir entre cero." << endl;
                } else {
                    resultado = a / b;
                    cout << "Respuesta: " << resultado << endl;
                }
                break;

            case 5:
                cout << "Ingrese el numero base (A): ";
                cin >> a;
                cout << "Ingrese el exponente (B): ";
                cin >> b;

                if (a < 0) {
                    cout << "Error: la base debe ser positiva para calcular la potencia." << endl;
                } else {
                    resultado = pow(a, b);
                    cout << "Respuesta: " << resultado << endl;
                }
                break;

            case 6:
                cout << "Ingrese el numero (A): ";
                cin >> a;

                if (a < 0) {
                    cout << "Error: no se puede calcular la raiz cuadrada de un numero negativo." << endl;
                } else {
                    resultado = sqrt(a);
                    cout << "Respuesta: " << resultado << endl;
                }
                break;

            case 7:
                cout << "Saliendo del programa..." << endl;
                break;

            default:
                
                cout << "Opcion incorrecta. Intente nuevamente." << endl;
                break;
        }

        if (opcion != 7) {
            cout << "\n¿Desea realizar otra operacion? (s/n): ";
            cin >> continuar;
        } else {
            continuar = 'n'; 
        }

    } while (continuar == 's' ); // Repite mientras el usuario quiera

    cout << "\nGracias por usar la calculadora " << endl;

    return 0;
}