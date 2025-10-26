class Pessoa
{
  public:
    string nome;  // Qualquer um pode acessar

    void falar()
    {  // Método público
        cout << "Olá!";
    }
};

int main()
{
    Pessoa p;
    p.nome = "João";  // OK - public
    p.falar();        // OK - public
}
