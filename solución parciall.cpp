/*
------------------------------------------------------
UNIVERSIDAD DEL ROSARIO
Parcial 2 – Programación de Computadores
Solución en C++
Autor: [Tu nombre]
---------------------------1---------------------------

1️⃣  Superclase: Usuario
2️⃣  Clases derivadas: Estudiante, Profesor, Funcionario
3️⃣  Métodos implementados según el enunciado
4️⃣  Sistema principal que cumple todos los numerales del parcial
------------------------------------------------------
*/

#include <iostream>
#include <vector>
#include <string>
using namespace std;

// ----------------------------------------------------
// 1. SUPERCLASE USUARIO
// ----------------------------------------------------
class Usuario {a
protected:
    string nombre;
    string id_usuario;
    string correo;

public:
    Usuario(string nombre, string id_usuario, string correo)
        : nombre(nombre), id_usuario(id_usuario), correo(correo) {}

    virtual void mostrarAtributos() {
        cout << "Nombre: " << nombre << endl;
        cout << "ID: " << id_usuario << endl;
        cout << "Correo: " << correo << endl;
    }
};

// ----------------------------------------------------
// 2. CLASE ESTUDIANTE
// ----------------------------------------------------
class Estudiante : public Usuario {
private:
    string programa;
    float promedio;
    vector<float> notas;

public:
    Estudiante(string nombre, string id_usuario, string correo, string programa)
        : Usuario(nombre, id_usuario, correo), programa(programa), promedio(0.0) {}

    void mostrarAtributos() override {
        Usuario::mostrarAtributos();
        cout << "Programa: " << programa << endl;
        cout << "Promedio actual: " << promedio << endl;
    }

    void mostrarPromedio() {
        cout << "El promedio del estudiante " << nombre << " es: " << promedio << endl;
    }

    void setNotas(vector<float> nuevasNotas) {
        notas = nuevasNotas;
        float suma = 0;
        for (float n : notas) suma += n;
        if (!notas.empty()) promedio = suma / notas.size();
    }

    float getPromedio() { return promedio; }
};

// ----------------------------------------------------
// 3. CLASE PROFESOR
// ----------------------------------------------------
class Profesor : public Usuario {
private:
    string departamento;

public:
    Profesor(string nombre, string id_usuario, string correo, string departamento)
        : Usuario(nombre, id_usuario, correo), departamento(departamento) {}

    void mostrarAtributos() override {
        Usuario::mostrarAtributos();
        cout << "Departamento: " << departamento << endl;
    }

    void ingresarCalificaciones(Estudiante &est, int numeroCortes) {
        cout << "\nProfesor " << nombre << " va a ingresar las notas de " << numeroCortes << " cortes para el estudiante." << endl;
        vector<float> notas;
        for (int i = 1; i <= numeroCortes; i++) {
            float nota;
            cout << "Ingrese la nota del corte " << i << ": ";
            cin >> nota;
            notas.push_back(nota);
        }
        est.setNotas(notas);
        cout << "Promedio actualizado correctamente.\n" << endl;
    }
};

// ----------------------------------------------------
// 4. CLASE FUNCIONARIO
// ----------------------------------------------------
class Funcionario : public Usuario {
private:
    string cargo;

public:
    Funcionario(string nombre, string id_usuario, string correo, string cargo)
        : Usuario(nombre, id_usuario, correo), cargo(cargo) {}

    void mostrarAtributos() override {
        Usuario::mostrarAtributos();
        cout << "Cargo: " << cargo << endl;
    }
};

// ----------------------------------------------------
// 5. FUNCIÓN PARA CREAR USUARIOS SEGÚN ROL
// ----------------------------------------------------
Usuario* crearUsuario(string rol) {
    string nombre, id, correo, extra;

    cout << "\nIngrese el nombre: ";
    getline(cin, nombre);
    cout << "Ingrese el ID: ";
    getline(cin, id);
    cout << "Ingrese el correo: ";
    getline(cin, correo);

    if (rol == "estudiante") {
        cout << "Ingrese el programa académico: ";
        getline(cin, extra);
        return new Estudiante(nombre, id, correo, extra);
    }
    else if (rol == "profesor") {
        cout << "Ingrese el departamento: ";
        getline(cin, extra);
        return new Profesor(nombre, id, correo, extra);
    }
    else {
        cout << "Rol no válido." << endl;
        return nullptr;
    }
}

// ----------------------------------------------------
// 6. FUNCIÓN PRINCIPAL
// ----------------------------------------------------
int main() {
    cout << "=== SISTEMA DE INFORMACIÓN ACADÉMICA ROSARISTA ===" << endl;

    // a) Registro directo del funcionario
    Funcionario func("Laura Gómez", "F001", "laura.gomez@urosario.edu.co", "Coordinadora Académica");
    cout << "\nFuncionario registrado:" << endl;
    func.mostrarAtributos();

    // b) Solicitud del número de cortes
    int numeroCortes;
    cout << "\nFuncionario, ingrese el número de cortes: ";
    cin >> numeroCortes;
    cin.ignore(); // Limpiar buffer de entrada

    // c) y d) Crear estudiante
    cout << "\n--- Registro de estudiante ---" << endl;
    Usuario* usuarioE = crearUsuario("estudiante");
    Estudiante* est = dynamic_cast<Estudiante*>(usuarioE);

    // e) Crear profesor
    cout << "\n--- Registro de profesor ---" << endl;
    Usuario* usuarioP = crearUsuario("profesor");
    Profesor* prof = dynamic_cast<Profesor*>(usuarioP);

    // f) Mostrar atributos
    cout << "\n--- Datos del Estudiante ---" << endl;
    est->mostrarAtributos();

    cout << "\n--- Datos del Profesor ---" << endl;
    prof->mostrarAtributos();

    // g) Ingreso de calificaciones
    prof->ingresarCalificaciones(*est, numeroCortes);

    // h) Mostrar promedio final
    cout << "\n--- Promedio Final del Estudiante ---" << endl;
    est->mostrarPromedio();

    cout << "\n=== FIN DEL PROGRAMA ===" << endl;

    // Liberar memoria
    delete est;
    delete prof;
    return 0;
}
