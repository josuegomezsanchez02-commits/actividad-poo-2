#include <iostream>
#include <string>

using namespace std;

// --- Clase Base: Persona ---
class Persona {
protected:
    string cui;
    string nombres;
    string apellidos;
    string direccion;
    int telefono;
    string fecha_nacimiento;
    bool genero;

public:
    // Constructor
    Persona(string _cui, string _nom, string _ape, string _dir, int _tel, string _fecha, bool _gen) {
        cui = _cui;
        nombres = _nom;
        apellidos = _ape;
        direccion = _dir;
        telefono = _tel;
        fecha_nacimiento = _fecha;
        genero = _gen;
    }

    // Métodos CRUD (Protegidos según el diagrama)
    void crear() { cout << "Persona creada." << endl; }
    virtual void leer() { cout << "Leyendo datos de Persona..." << endl; }
    void actualizar() { cout << "Persona actualizada." << endl; }
    void borrar() { cout << "Persona eliminada." << endl; }
};

// --- Clase Hija: Docente ---
class Docente : public Persona {
private:
    string codigo;
    string nit;
    float salario;
    string profesion;

public:
    // Constructor
    Docente(string _cui, string _nom, string _ape, string _dir, int _tel, string _fecha, bool _gen, 
            string _cod, string _nit, float _sal, string _prof) 
            : Persona(_cui, _nom, _ape, _dir, _tel, _fecha, _gen) {
        codigo = _cod;
        nit = _nit;
        salario = _sal;
        profesion = _prof;
    }

    // Setters y Getters
    void setCodigo(string c) { codigo = c; }
    string getCodigo() { return codigo; }

    // Método Leer (Polimorfismo)
    void leer() override {
        cout << "Datos del Docente: " << nombres << " " << apellidos << ", Profesion: " << profesion << endl;
    }
};

// --- Clase Hija: Estudiante ---
class Estudiante : public Persona {
private:
    string carnet;

public:
    // Constructor
    Estudiante(string _cui, string _nom, string _ape, string _dir, int _tel, string _fecha, bool _gen, string _carnet)
            : Persona(_cui, _nom, _ape, _dir, _tel, _fecha, _gen) {
        carnet = _carnet;
    }

    // Setters y Getters
    void setCarnet(string c) { carnet = c; }
    string getCarnet() { return carnet; }

    // Método Leer
    void leer() override {
        cout << "Datos del Estudiante: " << nombres << " " << apellidos << ", Carnet: " << carnet << endl;
    }
};

// --- Ejemplo de Uso ---
int main() {
    Docente prof1("123", "Juan", "Perez", "Ciudad", 5555, "01/01/1980", true, "D001", "888-k", 5000.50, "Ingeniero");
    Estudiante est1("456", "Maria", "Lopez", "Ciudad", 4444, "15/05/2005", false, "2023-001");

    prof1.leer();
    est1.leer();

    return 0;
}
