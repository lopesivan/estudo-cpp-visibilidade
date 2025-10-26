class MinhaClasse
{
    int x;  // private por padrão
    int y;  // private por padrão

  public:
    int z;  // precisa declarar public
};

int main()
{
    MinhaClasse obj;
    // obj.x = 10;  // ERRO! private
    obj.z = 30;  // OK - public
}
