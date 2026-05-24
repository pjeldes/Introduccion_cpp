#include "iostream"

int main (int argc, char *argv[])
{
    int suma = 0;
    int aux = 0;
    for (int i = 0; i < 10; i++)
    {
        suma = aux + i;
        aux = suma;
        std::cout << "hello world, print suma de 10: " << suma <<std::endl;
    }
    std::cout << "end" << std::endl;
}