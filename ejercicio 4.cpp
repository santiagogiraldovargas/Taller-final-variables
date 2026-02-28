/*Ejercicio 4: Área de un Triángulo
Planteamiento: Se requiere calcular el área de un triángulo a partir de su base y su altura. Este ejercicio
es excelente para mostrar a los estudiantes cómo manejar la división en C++ y evitar errores comunes
(como la división entera si usaran 1/2 en lugar de 2.0).

*/

#include <iostream>
using namespace std;

int main(){
    //-------Entrada de datos-------//
   double b, h;
   cout << "Ingrese el valor de (b) : ";
   cin >> b;
   cout << "Ingrese el valor de (h) : ";
   cin >> h;
   
   //------Procesos-------//
   const double a = (b * h) / 2; 
   
   //-------Salida de datos-----//
   cout << " El Área de un Triangulo es de : " << a << "\n";
   
}