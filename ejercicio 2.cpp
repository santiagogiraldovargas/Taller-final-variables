/*Ejercicio 2: Capacidad de un Tanque (Volumen de un Cilindro)
Planteamiento: Un depósito de agua tiene forma cilíndrica. Declara una constante para el valor de Pi
y variables para el radio y la altura del cilindro para calcular su volumen total.
Fórmula matemática:
V = pi.r^2.h
*/

#include <iostream>
using namespace std;

int main(){
    //-------Entrada de datos-------//
   double r, h;
   cout << "Ingrese el valor de (r) : ";
   cin >> r;
   cout << "Ingrese el valor de (h) : ";
   cin >> h;
   
   //------Procesos-------//
   const double volumen = 3.1415 * ( r * r ) * ( h ); 
   
   //-------Salida de datos-----//
   cout << " El valor del volumen es de : " << volumen << "\n";
   
}