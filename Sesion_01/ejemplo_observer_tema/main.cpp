#include <iostream>
#include <vector>
#include <string>
#include <algorithm>  // para std::remove
using namespace std;

// --------------------------------------------------------------
// INTERFAZ OBSERVADOR
// --------------------------------------------------------------
class IObservador {
public:
    virtual void actualizar(int valor) = 0;
    virtual ~IObservador() = default;
};

// --------------------------------------------------------------
// SUJETO (TEMA)
// --------------------------------------------------------------
class Tema {
    int valor;
    vector<IObservador*> observadores;
public:
    void adjuntar(IObservador* o) {
        if (o) observadores.push_back(o);
    }

    void setValor(int v) {
        valor = v;
        for (auto* o : observadores)
            if (o) o->actualizar(valor);
    }
};

// --------------------------------------------------------------
// OBSERVADORES CONCRETOS
// --------------------------------------------------------------
class ObservadorConsola : public IObservador {
public:
    void actualizar(int valor) override {
        cout << "ObservadorConsola: valor = " << valor << endl;
    }
};

class ObservadorAcumulador : public IObservador {
    int ultimo = 0;
public:
    void actualizar(int valor) override { ultimo = valor; }
    int getUltimo() const { return ultimo; }
};

int main() {
    Tema t;

    ObservadorConsola oc;
    ObservadorAcumulador oa;

    t.adjuntar(&oc);
    t.adjuntar(&oa);

    // Primer cambio: notifica a ambos
    t.setValor(10);
    // Segundo cambio: notifica a ambos
    t.setValor(20);

    cout << "Acumulador ultimo: " << oa.getUltimo() << endl;
    return 0;
}