#include <stdio.h>
#include <string.h>

// Prototipo o firma de las funciones del programa
void imprimir(char[]);

// Definición o implementación de la función main
void main()
{
    char nombre[] = "Facultad de Ingenieria"; 
    imprimir(nombre);
}

// Implementación de las funciones del programa
void imprimir(char s[])
{ 
    int tam;
    tam = strlen(s);
    printf("El tamaño del string es %d\n", tam);
    
    for ( tam=strlen(s)-1 ; tam>=0 ; tam--)
    {
        printf("el tamano del estring es: %d\n", tam);
        printf("El %d es %c\n",tam, s[tam]);
    }
        
    
    printf("\n"); 
    
}
