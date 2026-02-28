/*Ejercicio 1: Dimensiones de un Terreno (Área y Perímetro)
Planteamiento: Se necesita calcular el área y el perímetro de un terreno rectangular. Se deben definir
variables para la base y la altura, y luego calcular los resultados.
Fórmulas matemáticas:
• Área: A = b.h
• Perímetro: P = 2 (b + h)
*/


#include <iostream>
using namespace std;

int main(){
    //-------Entrada de datos-------//
    
    double b , h;
    cout << "Ingrese un valor para (b) : ";
    cin >> b;
    cout << "Ingrese un valor para (h) : ";
    cin >> h;
    
    //------Procesos-------//
    
    double area = (b * h);
    double perimetro = 2 * ( b + h );
    
    //-------Salida de datos-----//
    
    cout << " El valor del Área es de : " << area << "\n";
    cout << " El valor del Perímetro es de : " << perimetro << "\n";
    
}