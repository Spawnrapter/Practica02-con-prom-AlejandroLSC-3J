#include <iostream>
#include <vector> // Mejor práctica en C++ para arreglos de tamaño dinámico

using namespace std;

// Eliminamos la variable global para evitar el acoplamiento.
// Es mejor pasar los datos como parámetros a las funciones.

int sumatoria(int tamano) {
    // std::vector reemplaza al arreglo tradicional de C para mayor seguridad
    vector<int> arreglo_numero(tamano);
    int suma_total = 0;

    for (int i = 0; i < tamano; i++) {
        cout << "Ingrese el valor [" << i + 1 << " de " << tamano << "]: ";
        cin >> arreglo_numero[i];

        // Forma simplificada y eficiente de acumular valores
        suma_total += arreglo_numero[i];
    }

    // La función solo debe encargarse de procesar y retornar, no de imprimir
    return suma_total;
}

int main() {
    int resultado = 0, cantidad = 0, resultado2 = 0;
    const int NUMERO_FIJO = 8; // Constante local, no global

    cout << "=== Actividad 02 - Sumatoria de arreglos ===\n\n";

    // --- PRIMERA SUMATORIA (Tamaño fijo) ---
    cout << "--- Sumatoria 1 (Tamano fijo: " << NUMERO_FIJO << ") ---\n";
    resultado = sumatoria(NUMERO_FIJO);
    cout << "El resultado de la sumatoria 1 es: " << resultado << "\n\n";

    // --- SEGUNDA SUMATORIA (Tamaño dinámico) ---
    cout << "--- Sumatoria 2 (Tamano personalizado) ---\n";
    cout << "¿Cuantos numeros deseas sumar esta vez?: ";
    cin >> cantidad;

    // Validación básica para evitar crear arreglos de tamaño negativo o cero
    if (cantidad > 0) {
        resultado2 = sumatoria(cantidad);
        cout << "El resultado de la sumatoria 2 es: " << resultado2 << "\n";
    }
    else {
        cout << "Cantidad invalida. Debe ser mayor a 0.\n";
    }

    return 0;
}