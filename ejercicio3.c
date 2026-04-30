#include <stdio.h>

int resultado; //variable global

void multiplicar(); // prototipo de la función
int multiplicar2(int);

int main() 
{
    int res;
    multiplicar(); //llamado de la función multiplicar 
    res = multiplicar2(res);
    printf("%i\n",resultado);
    printf("%i\n",res);
    return 0;
}

void multiplicar() //función multiplicar 
{
    resultado = 5 * 4; 
}
int multiplicar2(int res)
{
    res = 5 * 5;
    return res;
}
