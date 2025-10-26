struct MinhaStruct
{
    int x;  // public por padrão
    int y;  // public por padrão

  private:
    int z;  // precisa declarar private
};

int main()
{
    MinhaStruct obj;
    obj.x = 10;  // OK - public
                 // obj.z = 30;  // ERRO! private
}
