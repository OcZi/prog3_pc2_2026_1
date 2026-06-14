
// P1: PersonajeRPG Builder
#include <algorithm>
#include <iostream>
#include <map>
#include <ostream>
#include <stack>
#include <string>
#include <vector>
class PersonajeRPG {
  std::string nombre, raza, clase;
  int nivel;
  std::pmr::vector<std::string> habilidades;
  std::string armaInicial;
  std::pmr::map<std::string, int> atributosBase;
  bool esVeterano;
  std::string historia;

public:
  PersonajeRPG(std::string nombre, std::string clase, std::string armaInicial)
      : nombre(nombre), clase(clase), armaInicial(armaInicial) {}

  PersonajeRPG(std::string nombre, std::string raza, std::string clase,
               int nivel, std::pmr::vector<std::string> habilidades,
               std::string armaInicial,
               std::pmr::map<std::string, int> atributosBase, bool esVeterano,
               std::string historia)
      : nombre(nombre), raza(raza), clase(clase), nivel(nivel),
        armaInicial(armaInicial), habilidades(habilidades),
        esVeterano(esVeterano), historia(historia) {}
  // ...

  std::string &get_nombre() { return nombre; }
};

class PersonajeRPGBuilder {
  std::string _nombre, _raza, _clase;
  int _nivel;
  std::pmr::vector<std::string> _habilidades;
  std::string _armaInicial;
  std::pmr::map<std::string, int> _atributosBase;
  bool _esVeterano;
  std::string _historia;

public:
  PersonajeRPGBuilder nombre(std::string arg) {
    this->_nombre = arg;
    return (*this);
  }

  PersonajeRPGBuilder raza(std::string arg) {
    this->_raza = arg;
    return (*this);
  }

  PersonajeRPGBuilder clase(std::string arg) {
    this->_armaInicial = arg;
    return (*this);
  }

  PersonajeRPGBuilder nivel(int arg) {
    this->_nivel = arg;
    return (*this);
  }

  PersonajeRPGBuilder habilidades(std::pmr::vector<std::string> arg) {
    this->_habilidades = arg;
    return (*this);
  }

  PersonajeRPGBuilder habilidades(std::pmr::map<std::string, int> arg) {
    this->_atributosBase = arg;
    return (*this);
  }

  PersonajeRPGBuilder esVeterano(bool arg) {
    this->_esVeterano = arg;
    return (*this);
  }

  PersonajeRPGBuilder habilidades(std::string arg) {
    this->_historia = arg;
    return (*this);
  }

  PersonajeRPGBuilder armaInicial(std::string arg) {
    this->_armaInicial = arg;
    return (*this);
  }

  PersonajeRPG build() {
    // Básico
    if (!_nombre.empty() && !_clase.empty() && !_armaInicial.empty())
      return {_nombre, _clase, _armaInicial};

    // Completo
    return {_nombre,      _raza,          _clase,      _nivel,   _habilidades,
            _armaInicial, _atributosBase, _esVeterano, _historia};
  }
};

void test_builder() {
  PersonajeRPGBuilder builder;
  auto pedro = builder.nombre("Pedro")
                   .armaInicial("Espada")
                   .esVeterano(true)
                   .raza("Orca")
                   .nivel(10)
                   .build();
  std::cout << pedro.get_nombre() << std::endl;
}

// P2: Profesor-Estudiante Observer
// La relación entre event-listener es un poco extraña aquí

struct Estudiante {
    int id;
    std::string nombre;

    void notify(float nota) {
        std::cout << "Nota calificada de " << nombre << ": " << nota << std::endl;
    }
};

class SistemaNotificaciones {
    std::vector<int> observers;
public:

    void addEstudiante(Estudiante& estudiante) {
        observers.push_back(estudiante.id);
    }

    void calificar(Estudiante& estudiante, float nota) {
        auto find = std::find(observers.begin(), observers.end(),estudiante.id);
        if (find == observers.end()) {
            return;
        }

        // ahora si, a notificar
        estudiante.notify(nota);
    }
};

class Profesor {
    SistemaNotificaciones notificaciones;

public:

    SistemaNotificaciones get_sistema_notificaciones() {
        return notificaciones;
    }


};

void test_observer() {

}

std::ostream& operator<<(std::ostream& os, std::stack<int> s) {
    bool comma{};
    std::cout << "[";
    while (!s.empty()) {
        if (comma) std::cout << ",";
        auto elem = s.top();
        s.pop();
        std::cout << elem;
        comma = true;
    }
    std::cout << "]" << std::endl;
    return os;
}

// P3: Pilas
void test_pilas() {
    std::stack<int> stack;
    // 1.
    stack.push(1);
    stack.push(2);
    stack.push(3);
    stack.push(4);
    stack.push(5);

    std::cout << stack << std::endl;
    // 2.
    stack.pop();
    stack.pop();
    stack.pop();
    stack.pop();
    stack.push(3);
    stack.push(5);
    stack.push(4);
    stack.push(2);
    std::cout << stack << std::endl;
    // 3.
    stack.pop();
    stack.pop();
    stack.pop();
    stack.pop();
    stack.pop();
    stack.push(3);
    stack.push(2);
    stack.push(4);
    stack.push(5);
    stack.push(1);
    std::cout << stack << std::endl;
}

struct Node {
    int data;
    Node* left, *right;
    Node(int data) : data(data) {}
};

class BST {
    Node* parent;
public:
    Node* insert(Node* node, int data) {
        if (node == nullptr) return new Node(data);

        if (data < node->data) {
            node->left = insert(node->left, data);
        } else if (data > node->data) {
            node->right = insert(node->right, data);
        }
        return node;
    }

    Node* search(int data) {
	    return search(parent, data);
    }

    Node* search(Node* node, int data) {
        if (node == nullptr) return nullptr;

        auto value = node->data;
        if (data == value) return node;
        if (data < value) return search(node->left, data);
        else return search(node->right, data);
    }
};

int main() { 
    test_pilas();
    return 0;
 }