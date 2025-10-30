#include <iostream>
#include <string>
using namespace std;

int main() {
    // Variables principales
    string usuarioCorrecto = "Israel";
    string contrasenaCorrecta = "2007";
    string usuarioIngresado, contrasenaIngresada;
    string nuevaContrasena, confirmar;
    int intentos = 0;
    int opcion;
    bool acceso = false; // bandera para saber si se ingresó correctamente

    while (intentos < 3 && acceso == false) {
        cout << "\nIngrese su nombre de usuario: ";
        cin >> usuarioIngresado;
        cout << "Ingrese su contrasena: ";
        cin >> contrasenaIngresada;

        // ESTRUCTURA DE DECISIÓN (if-else)
        if (usuarioIngresado == usuarioCorrecto && contrasenaIngresada == contrasenaCorrecta) {
            acceso = true; 
            do {
                cout << "\n===== MENU PRINCIPAL =====" << endl;
                cout << "1. Consultar saldo" << endl;
                cout << "2. Cambiar contrasena" << endl;
                cout << "3. Salir" << endl;
                cout << "Seleccione una opcion: ";
                cin >> opcion;

                
                switch (opcion) {                               // ESTRUCTURA DE DECISIÓN (switch)
                    case 1:
                        cout << "\nSu saldo actual es: $1250.75" << endl;
                        break;

                    case 2:
                        cout << "Ingrese la nueva contrasena: ";
                        cin >> nuevaContrasena;
                        cout << "Confirme la nueva contrasena: ";
                        cin >> confirmar;

                        while (nuevaContrasena != confirmar) {
                            cout << "Error, las contrasenas no coinciden." << endl;
                            cout << "Vuelva a confirmar la nueva contrasena: ";
                            cin >> confirmar;
                        }

                        contrasenaCorrecta = nuevaContrasena;
                        cout << "Contrasena cambiada exitosamente." << endl;
                        break;

                    case 3:
                        cout << "\nSaliendo del sistema..." << endl;
                        break;

                    default:
                        cout << "Opcion no valida. Intente de nuevo." << endl;
                        break;
                }

            } while (opcion != 3);                                    // se repite mientras no elija salir
        } 
        else {
            
            intentos++;
            cout << "Credenciales incorrectas. Intento " << intentos << " de 3." << endl;   // Si las credenciales son incorrectas
        }
    }

    if (acceso == false) {
        cout << "\nAcceso bloqueado. Ha superado el numero maximo de intentos." << endl;
    }

    cout << "\nFin del programa." << endl;
    return 0;
}