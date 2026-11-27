#include <iostream>
#include <string>
using namespace std;

// PRACTICA 08 - VECTORES Y FUNCIONES
// Los 17 ejercicios estan integrados en un solo archivo.
// Cada ejercicio se ejecuta desde el menu principal.

void leerEnteros(int v[], int n);
void leerReales(double v[], int n);
void mostrarEnteros(int v[], int n);
void mostrarReales(double v[], int n);

void ejercicio01();
void ejercicio02();
void ejercicio03();
void ejercicio04();
void ejercicio05();
void ejercicio06();
void ejercicio07();
void ejercicio08();
void ejercicio09();
void ejercicio10();
void ejercicio11();
void ejercicio12();
void ejercicio13();
void ejercicio14();
void ejercicio15();
void ejercicio16();
void ejercicio17();

int main() {
    int opcion;

    do {
        cout << endl;
        cout << "===== PRACTICA 08: VECTORES Y FUNCIONES =====" << endl;
        cout << "1. Valor maximo" << endl;
        cout << "2. Valor minimo" << endl;
        cout << "3. Promedio del vector" << endl;
        cout << "4. Invertir en un segundo vector" << endl;
        cout << "5. Vector capicua" << endl;
        cout << "6. Promedios de tres elementos consecutivos" << endl;
        cout << "7. Numero escrito en letras" << endl;
        cout << "8. Mayor diferencia entre consecutivos" << endl;
        cout << "9. Concatenar dos vectores" << endl;
        cout << "10. Intercalar dos vectores ordenados" << endl;
        cout << "11. Contar positivos, negativos y ceros" << endl;
        cout << "12. Eliminar valores duplicados" << endl;
        cout << "13. Invertir en el mismo vector" << endl;
        cout << "14. Ordenamiento ascendente" << endl;
        cout << "15. Tres mejores notas" << endl;
        cout << "16. Menu de gestion de alumnos" << endl;
        cout << "17. Serie de Fibonacci" << endl;
        cout << "0. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        if (opcion == 1) ejercicio01();
        else if (opcion == 2) ejercicio02();
        else if (opcion == 3) ejercicio03();
        else if (opcion == 4) ejercicio04();
        else if (opcion == 5) ejercicio05();
        else if (opcion == 6) ejercicio06();
        else if (opcion == 7) ejercicio07();
        else if (opcion == 8) ejercicio08();
        else if (opcion == 9) ejercicio09();
        else if (opcion == 10) ejercicio10();
        else if (opcion == 11) ejercicio11();
        else if (opcion == 12) ejercicio12();
        else if (opcion == 13) ejercicio13();
        else if (opcion == 14) ejercicio14();
        else if (opcion == 15) ejercicio15();
        else if (opcion == 16) ejercicio16();
        else if (opcion == 17) ejercicio17();
        else if (opcion == 0) cout << "Programa finalizado" << endl;
        else cout << "Opcion incorrecta" << endl;

    } while (opcion != 0);

    return 0;
}

void leerEnteros(int v[], int n) {
    for (int i = 0; i < n; i++) {
        cout << "Ingrese elemento " << i + 1 << ": ";
        cin >> v[i];
    }
}

void leerReales(double v[], int n) {
    for (int i = 0; i < n; i++) {
        cout << "Ingrese elemento " << i + 1 << ": ";
        cin >> v[i];
    }
}

void mostrarEnteros(int v[], int n) {
    for (int i = 0; i < n; i++) cout << v[i] << " ";
    cout << endl;
}

void mostrarReales(double v[], int n) {
    for (int i = 0; i < n; i++) cout << v[i] << " ";
    cout << endl;
}

// EJERCICIO 1: VALOR MAXIMO
double buscarMayor(double v[], int n) {
    double mayor = v[0];
    for (int i = 1; i < n; i++) {
        if (v[i] > mayor) mayor = v[i];
    }
    return mayor;
}

void ejercicio01() {
    int n;
    double v[100];
    cout << "Cantidad de numeros (1 a 100): ";
    cin >> n;
    if (n > 0 && n <= 100) {
        leerReales(v, n);
        cout << "Vector: ";
        mostrarReales(v, n);
        cout << "Valor maximo: " << buscarMayor(v, n) << endl;
    } else cout << "Cantidad incorrecta" << endl;
}

// EJERCICIO 2: VALOR MINIMO
double buscarMenor(double v[], int n) {
    double menor = v[0];
    for (int i = 1; i < n; i++) {
        if (v[i] < menor) menor = v[i];
    }
    return menor;
}

void ejercicio02() {
    int n;
    double v[100];
    cout << "Cantidad de numeros (1 a 100): ";
    cin >> n;
    if (n > 0 && n <= 100) {
        leerReales(v, n);
        cout << "Vector: ";
        mostrarReales(v, n);
        cout << "Valor minimo: " << buscarMenor(v, n) << endl;
    } else cout << "Cantidad incorrecta" << endl;
}

// EJERCICIO 3: PROMEDIO DEL VECTOR
double calcularPromedio(double v[], int n) {
    double suma = 0;
    for (int i = 0; i < n; i++) suma += v[i];
    return suma / n;
}

void ejercicio03() {
    int n;
    double v[100];
    cout << "Cantidad de numeros (1 a 100): ";
    cin >> n;
    if (n > 0 && n <= 100) {
        leerReales(v, n);
        cout << "Promedio: " << calcularPromedio(v, n) << endl;
    } else cout << "Cantidad incorrecta" << endl;
}

// EJERCICIO 4: INVERTIR EN UN SEGUNDO VECTOR
void invertirSegundo(int A[], int B[], int n) {
    for (int i = 0; i < n; i++) B[i] = A[n - 1 - i];
}

void ejercicio04() {
    int n, A[100], B[100];
    cout << "Cantidad de elementos (1 a 100): ";
    cin >> n;
    if (n > 0 && n <= 100) {
        leerEnteros(A, n);
        invertirSegundo(A, B, n);
        cout << "Vector A: ";
        mostrarEnteros(A, n);
        cout << "Vector B invertido: ";
        mostrarEnteros(B, n);
    } else cout << "Cantidad incorrecta" << endl;
}

// EJERCICIO 5: VECTOR CAPICUA
bool esCapicua(int v[], int n) {
    bool resultado = true;
    for (int i = 0; i < n / 2; i++) {
        if (v[i] != v[n - 1 - i]) resultado = false;
    }
    return resultado;
}

void ejercicio05() {
    int n, v[100];
    cout << "Cantidad de elementos (1 a 100): ";
    cin >> n;
    if (n > 0 && n <= 100) {
        leerEnteros(v, n);
        if (esCapicua(v, n)) cout << "El vector es capicua" << endl;
        else cout << "El vector no es capicua" << endl;
    } else cout << "Cantidad incorrecta" << endl;
}

// EJERCICIO 6: PROMEDIOS DE TRES ELEMENTOS CONSECUTIVOS
void calcularPromediosTres(double A[], double B[], int n) {
    for (int i = 0; i < n - 2; i++)
        B[i] = (A[i] + A[i + 1] + A[i + 2]) / 3.0;
}

void ejercicio06() {
    int n;
    double A[100], B[100];
    cout << "Cantidad de elementos (3 a 100): ";
    cin >> n;
    if (n >= 3 && n <= 100) {
        leerReales(A, n);
        calcularPromediosTres(A, B, n);
        cout << "Vector original: ";
        mostrarReales(A, n);
        cout << "Promedios consecutivos: ";
        mostrarReales(B, n - 2);
    } else cout << "Cantidad incorrecta" << endl;
}

// EJERCICIO 7: NUMERO ESCRITO EN LETRAS
string convertirNumero(int n) {
    string numeros[21] = {
        "CERO", "UNO", "DOS", "TRES", "CUATRO", "CINCO",
        "SEIS", "SIETE", "OCHO", "NUEVE", "DIEZ",
        "ONCE", "DOCE", "TRECE", "CATORCE", "QUINCE",
        "DIECISEIS", "DIECISIETE", "DIECIOCHO",
        "DIECINUEVE", "VEINTE"
    };
    return numeros[n];
}

void ejercicio07() {
    int n;
    cout << "Ingrese un numero entre 0 y 20: ";
    cin >> n;
    if (n >= 0 && n <= 20)
        cout << "En letras: " << convertirNumero(n) << endl;
    else cout << "Numero fuera de rango" << endl;
}

// EJERCICIO 8: MAYOR DIFERENCIA ENTRE CONSECUTIVOS
double mayorDiferencia(double A[], int n, double &x, double &y) {
    double diferencia = A[1] - A[0];
    if (diferencia < 0) diferencia = -diferencia;
    double mayor = diferencia;
    x = A[0];
    y = A[1];

    for (int i = 1; i < n - 1; i++) {
        diferencia = A[i + 1] - A[i];
        if (diferencia < 0) diferencia = -diferencia;
        if (diferencia > mayor) {
            mayor = diferencia;
            x = A[i];
            y = A[i + 1];
        }
    }
    return mayor;
}

void ejercicio08() {
    int n;
    double A[100], x, y;
    cout << "Cantidad de elementos (2 a 100): ";
    cin >> n;
    if (n >= 2 && n <= 100) {
        leerReales(A, n);
        cout << "Vector: ";
        mostrarReales(A, n);
        cout << "Mayor diferencia: " << mayorDiferencia(A, n, x, y) << endl;
        cout << "Elementos que la producen: " << x << " y " << y << endl;
    } else cout << "Cantidad incorrecta" << endl;
}

// EJERCICIO 9: CONCATENAR DOS VECTORES
void concatenar(int A[], int B[], int C[], int n, int m) {
    for (int i = 0; i < n; i++) C[i] = A[i];
    for (int i = 0; i < m; i++) C[n + i] = B[i];
}

void ejercicio09() {
    int A[50], B[50], C[100], n, m;
    cout << "Cantidad de elementos de A (1 a 50): ";
    cin >> n;
    cout << "Cantidad de elementos de B (1 a 50): ";
    cin >> m;
    if (n > 0 && n <= 50 && m > 0 && m <= 50) {
        cout << "Ingrese vector A" << endl;
        leerEnteros(A, n);
        cout << "Ingrese vector B" << endl;
        leerEnteros(B, m);
        concatenar(A, B, C, n, m);
        cout << "Vector A: ";
        mostrarEnteros(A, n);
        cout << "Vector B: ";
        mostrarEnteros(B, m);
        cout << "Vector C concatenado: ";
        mostrarEnteros(C, n + m);
    } else cout << "Cantidades incorrectas" << endl;
}

// EJERCICIO 10: INTERCALAR DOS VECTORES ORDENADOS
void intercalar(int A[], int B[], int C[], int n, int m) {
    int i = 0, j = 0, k = 0;
    while (i < n && j < m) {
        if (A[i] <= B[j]) {
            C[k] = A[i];
            i++;
        } else {
            C[k] = B[j];
            j++;
        }
        k++;
    }
    while (i < n) {
        C[k] = A[i];
        i++;
        k++;
    }
    while (j < m) {
        C[k] = B[j];
        j++;
        k++;
    }
}

void ejercicio10() {
    int A[50], B[50], C[100], n, m;
    cout << "Cantidad de elementos de A (1 a 50): ";
    cin >> n;
    cout << "Cantidad de elementos de B (1 a 50): ";
    cin >> m;
    if (n > 0 && n <= 50 && m > 0 && m <= 50) {
        cout << "Ingrese A en orden ascendente" << endl;
        leerEnteros(A, n);
        cout << "Ingrese B en orden ascendente" << endl;
        leerEnteros(B, m);
        intercalar(A, B, C, n, m);
        cout << "Vector combinado ordenado: ";
        mostrarEnteros(C, n + m);
    } else cout << "Cantidades incorrectas" << endl;
}

// EJERCICIO 11: CONTAR POSITIVOS, NEGATIVOS Y CEROS
void contarValores(double v[], int n, int &positivos, int &negativos, int &ceros) {
    positivos = 0;
    negativos = 0;
    ceros = 0;
    for (int i = 0; i < n; i++) {
        if (v[i] > 0) positivos++;
        else if (v[i] < 0) negativos++;
        else ceros++;
    }
}

void ejercicio11() {
    int n, positivos, negativos, ceros;
    double v[100];
    cout << "Cantidad de elementos (1 a 100): ";
    cin >> n;
    if (n > 0 && n <= 100) {
        leerReales(v, n);
        contarValores(v, n, positivos, negativos, ceros);
        cout << "Positivos: " << positivos << endl;
        cout << "Negativos: " << negativos << endl;
        cout << "Ceros: " << ceros << endl;
    } else cout << "Cantidad incorrecta" << endl;
}

// EJERCICIO 12: ELIMINAR VALORES DUPLICADOS
int eliminarDuplicados(int A[], int B[], int n) {
    int cantidad = 0;
    for (int i = 0; i < n; i++) {
        bool repetido = false;
        for (int j = 0; j < cantidad; j++) {
            if (A[i] == B[j]) repetido = true;
        }
        if (!repetido) {
            B[cantidad] = A[i];
            cantidad++;
        }
    }
    return cantidad;
}

void ejercicio12() {
    int n, A[100], B[100], cantidad;
    cout << "Cantidad de elementos (1 a 100): ";
    cin >> n;
    if (n > 0 && n <= 100) {
        leerEnteros(A, n);
        cantidad = eliminarDuplicados(A, B, n);
        cout << "Vector original: ";
        mostrarEnteros(A, n);
        cout << "Vector sin duplicados: ";
        mostrarEnteros(B, cantidad);
        cout << "Cantidad de elementos validos: " << cantidad << endl;
    } else cout << "Cantidad incorrecta" << endl;
}

// EJERCICIO 13: INVERTIR EN EL MISMO VECTOR
void invertirMismo(int v[], int n) {
    int aux;
    for (int i = 0; i < n / 2; i++) {
        aux = v[i];
        v[i] = v[n - 1 - i];
        v[n - 1 - i] = aux;
    }
}

void ejercicio13() {
    int n, v[100];
    cout << "Cantidad de elementos (1 a 100): ";
    cin >> n;
    if (n > 0 && n <= 100) {
        leerEnteros(v, n);
        cout << "Antes de invertir: ";
        mostrarEnteros(v, n);
        invertirMismo(v, n);
        cout << "Despues de invertir: ";
        mostrarEnteros(v, n);
    } else cout << "Cantidad incorrecta" << endl;
}

// EJERCICIO 14: ORDENAMIENTO ASCENDENTE POR BURBUJA
void ordenarBurbuja(double v[], int n) {
    double aux;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (v[j] > v[j + 1]) {
                aux = v[j];
                v[j] = v[j + 1];
                v[j + 1] = aux;
            }
        }
    }
}

void ejercicio14() {
    int n;
    double v[100];
    cout << "Cantidad de elementos (1 a 100): ";
    cin >> n;
    if (n > 0 && n <= 100) {
        leerReales(v, n);
        cout << "Antes de ordenar: ";
        mostrarReales(v, n);
        ordenarBurbuja(v, n);
        cout << "Despues de ordenar: ";
        mostrarReales(v, n);
    } else cout << "Cantidad incorrecta" << endl;
}

// EJERCICIO 15: TRES MEJORES NOTAS
void ordenarNotas(string nombres[], double notas[], int n) {
    string auxNombre;
    double auxNota;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (notas[j] < notas[j + 1]) {
                auxNota = notas[j];
                notas[j] = notas[j + 1];
                notas[j + 1] = auxNota;
                auxNombre = nombres[j];
                nombres[j] = nombres[j + 1];
                nombres[j + 1] = auxNombre;
            }
        }
    }
}

void ejercicio15() {
    int n;
    string nombres[100];
    double notas[100];
    cout << "Cantidad de estudiantes (3 a 100): ";
    cin >> n;
    if (n >= 3 && n <= 100) {
        for (int i = 0; i < n; i++) {
            cout << "Nombre del estudiante: ";
            cin >> nombres[i];
            cout << "Nota (0 a 100): ";
            cin >> notas[i];
            while (notas[i] < 0 || notas[i] > 100) {
                cout << "Nota incorrecta. Ingrese nuevamente: ";
                cin >> notas[i];
            }
        }
        ordenarNotas(nombres, notas, n);
        cout << "Los tres mejores estudiantes:" << endl;
        for (int i = 0; i < 3; i++) {
            cout << nombres[i] << " - Nota: " << notas[i] << endl;
        }
    } else cout << "Se necesitan entre 3 y 100 estudiantes" << endl;
}

// EJERCICIO 16: MENU DE GESTION DE ALUMNOS
void registrarAlumno(string nombres[], double notas[], int &n) {
    if (n < 20) {
        cout << "Nombre del alumno: ";
        cin >> nombres[n];
        cout << "Nota (0 a 100): ";
        cin >> notas[n];
        while (notas[n] < 0 || notas[n] > 100) {
            cout << "Nota incorrecta. Ingrese nuevamente: ";
            cin >> notas[n];
        }
        n++;
        cout << "Alumno registrado" << endl;
    } else cout << "Capacidad maxima alcanzada" << endl;
}

void listarAlumnos(string nombres[], double notas[], int n) {
    if (n == 0) cout << "No hay alumnos registrados" << endl;
    else {
        for (int i = 0; i < n; i++)
            cout << nombres[i] << " - Nota: " << notas[i] << endl;
    }
}

void ordenarAlfabeticamente(string nombres[], double notas[], int n) {
    string auxNombre;
    double auxNota;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (nombres[j] > nombres[j + 1]) {
                auxNombre = nombres[j];
                nombres[j] = nombres[j + 1];
                nombres[j + 1] = auxNombre;
                auxNota = notas[j];
                notas[j] = notas[j + 1];
                notas[j + 1] = auxNota;
            }
        }
    }
}

void mostrarNotaMasAlta(string nombres[], double notas[], int n) {
    if (n == 0) cout << "No hay alumnos registrados" << endl;
    else {
        double mayor = notas[0];
        for (int i = 1; i < n; i++)
            if (notas[i] > mayor) mayor = notas[i];

        cout << "Alumno(s) con nota mas alta:" << endl;
        for (int i = 0; i < n; i++)
            if (notas[i] == mayor)
                cout << nombres[i] << " - " << notas[i] << endl;
    }
}

double promedioNotas(double notas[], int n) {
    double suma = 0;
    for (int i = 0; i < n; i++) suma += notas[i];
    return suma / n;
}

void ejercicio16() {
    string nombres[20];
    double notas[20];
    int n = 0, opcion;

    do {
        cout << endl << "===== GESTION DE ALUMNOS =====" << endl;
        cout << "1. Registrar alumno y nota" << endl;
        cout << "2. Listar alumnos" << endl;
        cout << "3. Ordenar alfabeticamente" << endl;
        cout << "4. Mostrar nota mas alta" << endl;
        cout << "5. Calcular promedio" << endl;
        cout << "6. Volver al menu principal" << endl;
        cout << "Seleccione: ";
        cin >> opcion;

        if (opcion == 1) registrarAlumno(nombres, notas, n);
        else if (opcion == 2) listarAlumnos(nombres, notas, n);
        else if (opcion == 3) {
            if (n > 0) {
                ordenarAlfabeticamente(nombres, notas, n);
                cout << "Lista ordenada" << endl;
            } else cout << "No hay alumnos registrados" << endl;
        }
        else if (opcion == 4) mostrarNotaMasAlta(nombres, notas, n);
        else if (opcion == 5) {
            if (n > 0) cout << "Promedio: " << promedioNotas(notas, n) << endl;
            else cout << "No hay alumnos registrados" << endl;
        }
        else if (opcion == 6) cout << "Volviendo al menu principal" << endl;
        else cout << "Opcion incorrecta" << endl;

    } while (opcion != 6);
}

// EJERCICIO 17: SERIE DE FIBONACCI
void generarFibonacci(unsigned long long v[], int n) {
    v[0] = 0;
    if (n > 1) v[1] = 1;
    for (int i = 2; i < n; i++)
        v[i] = v[i - 1] + v[i - 2];
}

void ejercicio17() {
    int n;
    unsigned long long v[94];
    cout << "Cantidad de terminos (1 a 94): ";
    cin >> n;
    if (n > 0 && n <= 94) {
        generarFibonacci(v, n);
        cout << "Serie de Fibonacci: ";
        for (int i = 0; i < n; i++) cout << v[i] << " ";
        cout << endl;
    } else cout << "Cantidad incorrecta" << endl;
}
