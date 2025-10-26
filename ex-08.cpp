// ESTAS DUAS SÃO EQUIVALENTES:

class A
{
    int x;  // private
};

struct A
{
  private:
    int x;  // explicitamente private
};

// ESTAS DUAS TAMBÉM SÃO EQUIVALENTES:

class B
{
  public:
    int x;  // explicitamente public
};

struct B
{
    int x;  // public
};
