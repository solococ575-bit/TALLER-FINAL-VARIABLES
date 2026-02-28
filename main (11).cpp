 /**
Ejercicio 5: Área Superficial de un Cilindro
Planteamiento: Se necesita calcular la cantidad de material (área superficial total) requerida para
construir un cilindro cerrado. Este ejercicio introduce una fórmula un poco más compleja, combinando
suma, multiplicación y el uso de la constante Pi.
Fórmula matemática: El área total de un cilindro se calcula sumando el área lateral y el área de las dos
bases circulares:
  */
  
#include <iostream>
using namespace std;
#include <cmath>
int main()
{
   double R = 0;
   double H = 0;
   double pi = 3.14159;
   cout<<"Hola usuario dijite el radio:  \n";
   cin>>R;
   cout<<"dijite el altura:  \n";
   cin>>H;
   
   const double C = (2*pi*R*H)+(2*pi*pow(R,2));
   
   cout<<"La distancia entre personas es:     "<<C<<"\n";
}