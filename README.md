# Protected, Public e Private em Classes C++

## Os Três Níveis de Acesso

### 1. **`private:`** (padrão em `class`)
- Membros **só podem ser acessados dentro da própria classe**
- Nem classes derivadas (herança) podem acessar
- Usado para encapsular implementação interna

```cpp
class Conta {
private:
    double saldo_;  // Só a própria classe Conta pode acessar
    
public:
    void depositar(double valor) {
        saldo_ += valor;  // OK - estamos dentro da classe
    }
};

int main() {
    Conta c;
    // c.saldo_ = 1000;  // ERRO! private
    c.depositar(1000);   // OK - método público
}
```

### 2. **`protected:`**
- Membros podem ser acessados pela **própria classe E por classes derivadas**
- Não podem ser acessados de fora
- Usado quando você quer que subclasses possam usar, mas não o código externo

```cpp
class Animal {
protected:
    int idade_;  // Classes derivadas podem acessar
    
public:
    Animal(int i) : idade_(i) {}
};

class Cachorro : public Animal {
public:
    Cachorro(int i) : Animal(i) {}
    
    void mostrarIdade() {
        cout << idade_;  // OK - herda e pode acessar protected
    }
};

int main() {
    Cachorro c(5);
    // c.idade_ = 10;    // ERRO! protected
    c.mostrarIdade();    // OK
}
```

### 3. **`public:`**
- Membros podem ser acessados **por qualquer código**
- Interface pública da classe
- Usado para métodos e dados que devem ser acessíveis externamente

```cpp
class Pessoa {
public:
    string nome;  // Qualquer um pode acessar
    
    void falar() {  // Método público
        cout << "Olá!";
    }
};

int main() {
    Pessoa p;
    p.nome = "João";  // OK - public
    p.falar();        // OK - public
}
```

---

# Diferença entre `struct` e `class` em C++

## A ÚNICA diferença: Visibilidade padrão

| Aspecto | `class` | `struct` |
|---------|---------|----------|
| **Visibilidade padrão dos membros** | `private` | `public` |
| **Visibilidade padrão da herança** | `private` | `public` |
| Pode ter métodos? | ✅ Sim | ✅ Sim |
| Pode ter construtores? | ✅ Sim | ✅ Sim |
| Pode ter herança? | ✅ Sim | ✅ Sim |
| Pode ter encapsulamento? | ✅ Sim | ✅ Sim |

## Exemplos Comparativos

### Com `class` (membros private por padrão):

```cpp
class MinhaClasse {
    int x;  // private por padrão
    int y;  // private por padrão
    
public:
    int z;  // precisa declarar public
};

int main() {
    MinhaClasse obj;
    // obj.x = 10;  // ERRO! private
    obj.z = 30;     // OK - public
}
```

### Com `struct` (membros public por padrão):

```cpp
struct MinhaStruct {
    int x;  // public por padrão
    int y;  // public por padrão
    
private:
    int z;  // precisa declarar private
};

int main() {
    MinhaStruct obj;
    obj.x = 10;     // OK - public
    // obj.z = 30;  // ERRO! private
}
```

## Convenção de Uso

Apesar de serem tecnicamente equivalentes, a convenção é:

### Use `struct` quando:
- Você tem um **simples agrupamento de dados** (POD - Plain Old Data)
- Tudo deve ser público
- Pouca ou nenhuma lógica

```cpp
struct Ponto {
    int x;
    int y;
};

struct Cor {
    unsigned char r, g, b;
};
```

### Use `class` quando:
- Você tem **comportamento e encapsulamento**
- Precisa de dados privados
- Tem lógica de negócio

```cpp
class ContaBancaria {
private:
    double saldo_;
    
public:
    void depositar(double valor);
    void sacar(double valor);
    double getSaldo() const;
};
```

## Resumo Visual

```cpp
// ESTAS DUAS SÃO EQUIVALENTES:

class A {
    int x;  // private
};

struct A {
private:
    int x;  // explicitamente private
};

// ESTAS DUAS TAMBÉM SÃO EQUIVALENTES:

class B {
public:
    int x;  // explicitamente public
};

struct B {
    int x;  // public
};
```

**Conclusão**: `struct` e `class` são **quase idênticos** em C++. A única diferença real é o padrão de visibilidade. Use `struct` para dados simples e `class` para objetos com comportamento e encapsulamento.
