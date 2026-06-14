
#include <algorithm>
#include <iostream>
#include <map>
#include <string>
#include <vector>

/**
class PersonajeRPG {
	std::string _nombre;
	std::string _raza;
	std::string _clase;
	int _nivel;
	std::vector<std::string> _habilidades;
    std::string _armaInicial;
    std::map<std::string, int> _atributosBase;
    bool _esVeterano;
    std::string _historia;
public:

    PersonajeRPG(std::string n, std::string c, std::string arma) : _nombre(n), _clase(c), _armaInicial(arma) {}
};


class PersonajeBuilder {
	std::string _nombre;
	std::string _raza;
	std::string _clase;
	int _nivel;
	std::vector<std::string> _habilidades;
    std::string _armaInicial;
    std::map<std::string, int> _atributosBase;
    bool _esVeterano;
    std::string _historia;
public:

    PersonajeBuilder nombre(std::string arg) {
        // if (arg.empty()) // podrias tirar un exception, según lo que requiera el enunciado
        this->_nombre = arg;
        return (*this);
    }


    PersonajeBuilder raza(std::string arg) {
        // if (arg.empty()) // podrias tirar un exception, según lo que requiera el enunciado
        this->_raza = arg;
        return (*this);
    }

    PersonajeBuilder clase(std::string arg) {
        // if (arg.empty()) // podrias tirar un exception, según lo que requiera el enunciado
        this->_clase = arg;
        return (*this);
    }

    // ...

    PersonajeRPG build() {
        if (!_nombre.empty() && !_clase.empty() && !_armaInicial.empty()) {
            return {_nombre, _clase, _armaInicial};
        }

        return {};
    }
};
*/
/**

struct Estudiante {
    int id;
    std::string nombre;

    void notificarCalificacion(float nota) {
        std::cout << "Estudiante " << nombre << " - Calificacion actualizada: " << nota << std::endl;; 
    }
};

class SistemaNotificaciones {
    std::vector<int> observers;
public:
    void agregarObservador(Estudiante& estudiante) {
        observers.push_back(estudiante.id);
    }

    void actualizarCalificaciones(Estudiante& estudiante, float nota) {
        auto find = std::find(observers.begin(), observers.end(), estudiante.id);
        if (find == observers.end()) {
            return;
        }

        estudiante.notificarCalificacion(nota);
    }
};


class Profesor {
    SistemaNotificaciones sistema;
public:

    SistemaNotificaciones& obtenerSistemaNotificaciones() {
        return sistema;
    }

    void registrarCalificaciones(Estudiante& estudiante, float nota) {
        sistema.actualizarCalificaciones(estudiante, nota);
    }
};
*/

int main() {

    return 0;
}