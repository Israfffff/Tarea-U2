#include <iostream>
using namespace std;

int main() {
    int opcion;
    float monto, pagoFinal;

    cout << "Metodos de pago" << endl;

    do {
        cout << "MENU DE OPCIONES:" << endl;
        cout << "1 Pagar con tarjeta de credito" << endl;
        cout << "2 Pagar con tarjeta de debito" << endl;
        cout << "3 Pagar en efectivo" << endl;
        cout << "4 Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        if (opcion >= 1 && opcion <= 3) {
            cout << "Ingrese el monto total de la compra: ";
            cin >> monto;
        }

        if (opcion == 1) {
            
            pagoFinal = monto * 1.05;                          // comisión del 5%
            cout << "Comision del 5% aplicada." << endl;
            cout << "Total a pagar: " << pagoFinal << endl;
        } 
        else if (opcion == 2) {
           
            pagoFinal = monto;
            cout << "No se aplica ninguna comision." << endl;  // Tarjeta de débito sin comisión
            cout << "Total a pagar: " << pagoFinal << endl;
        } 
        else if (opcion == 3) {

            pagoFinal = monto * 0.98;                       //descuento del 2%
            cout << "Descuento del 2% aplicado." << endl;
            cout << "Total a pagar: " << pagoFinal << endl;
        } 
        else if (opcion == 4) {
            cout << "Gracias por usar el sistema. Hasta luego" << endl;
        } 
        else {
            cout << "Opcion incorrecta Intente de nuevo." << endl;
        }

    } while (opcion != 4);

    return 0;
}