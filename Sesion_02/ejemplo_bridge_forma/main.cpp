#include <iostream>
#include <string>
using namespace std;

// --------------------------------------------------------------
// IMPLEMENTADOR (INTERFAZ DE DIBUJO)
// --------------------------------------------------------------
class IDibujador {
public:
    virtual void dibujar(const string& forma, const string& datos) = 0;
    virtual ~IDibujador() = default;
};

// IMPLEMENTADORES CONCRETOS
class DibujadorPantalla : public IDibujador {
public:
    void dibujar(const string& forma, const string& datos) override {
        cout << "[Pantalla] " << forma << " " << datos << endl;
    }
};

class DibujadorArchivo : public IDibujador {
public:
    void dibujar(const string& forma, const string& datos) override {
        cout << "[Archivo] " << forma << " " << datos << endl;
    }
};

// --------------------------------------------------------------
// ABSTRACCIÓN (FORMA)
// --------------------------------------------------------------
class Forma {
protected:
    IDibujador* dibujador;
public:
    Forma(IDibujador* d) : dibujador(d) {
        if (!dibujador) cerr << "Advertencia: dibujador nulo\n";
    }
    virtual void dibujar() = 0;
    virtual ~Forma() = default;
};

// FORMAS CONCRETAS
class Circulo : public Forma {
    double r;
public:
    Circulo(IDibujador* d, double radio) : Forma(d), r(radio) {}
    void dibujar() override {
        if (dibujador)
            dibujador->dibujar("Circulo", "r=" + to_string(r));
        else
            cerr << "No se puede dibujar: falta dibujador\n";
    }
};

class Rectangulo : public Forma {
    double b, h;
public:
    Rectangulo(IDibujador* d, double base, double alt) : Forma(d), b(base), h(alt) {}
    void dibujar() override {
        if (dibujador)
            dibujador->dibujar("Rectangulo", "b=" + to_string(b) + " h=" + to_string(h));
        else
            cerr << "No se puede dibujar: falta dibujador\n";
    }
};

int main() {
    DibujadorPantalla dp;
    Circulo c(&dp, 5.0);
    c.dibujar();   // Usa pantalla

    DibujadorArchivo da;
    Rectangulo r(&da, 3, 4);
    r.dibujar();   // Usa archivo

    return 0;
}