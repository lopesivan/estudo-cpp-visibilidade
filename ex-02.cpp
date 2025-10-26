class Animal
{
  protected:
    int idade_;  // Classes derivadas podem acessar

  public:
    Animal(int i) : idade_(i)
    {
    }
};

class Cachorro : public Animal
{
  public:
    Cachorro(int i) : Animal(i)
    {
    }

    void mostrarIdade()
    {
        cout << idade_;  // OK - herda e pode acessar protected
    }
};

int main()
{
    Cachorro c(5);
    // c.idade_ = 10;    // ERRO! protected
    c.mostrarIdade();  // OK
}
