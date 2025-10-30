#include <iostream>
using namespace std;

int main() {
    int voto;
    int candidatoA = 0, candidatoB = 0, candidatoC = 0;

    cout << "Ingrese su voto:" << endl;
    cout << "1 Candidato A" << endl;
    cout << "2 Candidato B" << endl;
    cout << "3 Candidato C" << endl;
    cout << "0 Terminar votacion" << endl;

    do {
        cout << "Voto: " << endl;
        cin >> voto;

        switch (voto) {
            case 1:
                candidatoA++;
                break;
            case 2:
                candidatoB++;
                break;
            case 3:
                candidatoC++;
                break;
            case 0:
                cout << "\nVotacion finalizada." << endl;
                break;
            default:
                cout << "No existe en la lista intente nuevamente." << endl;
                break;
        }

    } while (voto != 0);

    cout << "RESULTADOS FINALES " << endl;
    cout << "Candidato A: " << candidatoA << " votos" << endl;
    cout << "Candidato B: " << candidatoB << " votos" << endl;
    cout << "Candidato C: " << candidatoC << " votos" << endl;

    // Mostrar el ganador
    if (candidatoA > candidatoB && candidatoA > candidatoC)
        cout << "Gano Candidato A" << endl;
    else if (candidatoB > candidatoA && candidatoB > candidatoC)
        cout << "Gano Candidato B" << endl;
    else if (candidatoC > candidatoA && candidatoC > candidatoB)
        cout << "Gano Candidato C" << endl;
    else
        cout << "Hubo un empate." << endl;

    return 0;
}