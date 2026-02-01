#include <iostream>
#include <omp.h>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    const int N = 1000;
    int A[N], B[N], C[N];

    srand(time(NULL));

    // Inicializar arreglos con valores aleatorios
    for (int i = 0; i < N; i++) {
        A[i] = rand() % 100;
        B[i] = rand() % 100;
    }

    // Suma en paralelo
    #pragma omp parallel for
    for (int i = 0; i < N; i++) {
        C[i] = A[i] + B[i];
    }

    // Mostrar parte de los resultados para comprobar
    cout << "A\tB\tC (A+B)\n";
    for (int i = 0; i < 10; i++) {
        cout << A[i] << "\t" << B[i] << "\t" << C[i] << endl;
    }

    return 0;
}
