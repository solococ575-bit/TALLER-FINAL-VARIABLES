 /**
  * Ejercicio 2: Capacidad de un Tanque (Volumen de un Cilindro)
  *Planteamiento: Un depósito de agua tiene forma cilíndrica. Declara una constante para el valor de Pi
  *y variables para el radio y la altura del cilindro para calcular su volumen total.
  *Fórmula matemática:
  *V = pi.r^2.h
  */
  
#include <iostream>
using namespace std;
int main()
{
   double Radio = 0;
   double Altura = 0;
   cout<<"Hola usuario dijite el radio:  \n";
   cin>>Radio;
   cout<<"dijite la altura: \n";
   cin>>Altura;
   
   const double Volumen = 3.14159 *(Radio*Radio)*(Altura);
   
   cout<<"el volumen del deposito del agua es:  "<<Volumen<<"\n";
}