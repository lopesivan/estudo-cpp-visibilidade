class Conta
{
  private:
    double saldo_;  // Só a própria classe Conta pode acessar

  public:
    void depositar(double valor)
    {
        saldo_ += valor;  // OK - estamos dentro da classe
    }
};

int main()
{
    Conta c;
    // c.saldo_ = 1000;  // ERRO! private
    c.depositar(1000);  // OK - método público
}
