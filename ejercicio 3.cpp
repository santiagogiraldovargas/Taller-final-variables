/*ejercicio 3: Distancia Directa (Teorema de Pitágoras)
Planteamiento: Dos personas caminan desde un punto de origen; una va hacia el norte y la otra hacia
el este. Queremos saber la distancia en línea recta que las separa utilizando el Teorema de Pitágoras.
Este ejercicio introduce la librería <cmath>.

*/

#include <iostream>
#include <cmath>
using namespace std;

int main(){
    //-------Entrada de datos-------//
   double a, b;
   cout << "Ingrese el valor de (a) : ";
   cin >> a;
   cout << "Ingrese el valor de (b) : ";
   cin >> b;
   
   //------Procesos-------//
   const double c = sqrt(pow (a, 2) + pow(b, 2)); 
   
   //-------Salida de datos-----//
   cout << " La distancia recorrida es de : " << c << "\n";
   
}