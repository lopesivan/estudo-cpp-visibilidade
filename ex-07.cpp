class ContaBancaria
{
  private:
    double saldo_;

  public:
    void   depositar(double valor);
    void   sacar(double valor);
    double getSaldo() const;
};
