/*Ejercicio 5: Área Superficial de un Cilindro
Planteamiento: Se necesita calcular la cantidad de material (área superficial total) requerida para
construir un cilindro cerrado. Este ejercicio introduce una fórmula un poco más compleja, combinando
suma, multiplicación y el uso de la constante Pi.
Fórmula matemática: El área total de un cilindro se calcula sumando el área lateral y el área de las dos
bases circulares:
*/

#include <iostream>
#include <cmath>
using namespace std;

int main(){
    //-------Entrada de datos-------//
   const double pi = 3.1415;
   double r, h;
   cout << "Ingrese el valor de (r) : ";
   cin >> r;
   cout << "Ingrese el valor de (h) : ";
   cin >> h;
   
   //------Procesos-------//
   const double area_total = (2 * pi * r * h) + (2 * pi * pow(r,2)); 
   
   //-------Salida de datos-----//
   cout << " El Área total del cilindro es de : " << area_total << "\n";
   
}