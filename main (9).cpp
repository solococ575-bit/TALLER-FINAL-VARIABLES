 /**
Ejercicio 4: Área de un Triángulo
Planteamiento: Se requiere calcular el área de un triángulo a partir de su base y su altura. Este ejercicio
es excelente para mostrar a los estudiantes cómo manejar la división en C++ y evitar errores comunes
(como la división entera si usaran 1/2 en lugar de 2.0).
Fórmula matemática:
  */
  
#include <iostream>
using namespace std;
int main()
{
   double A = 0;
   double B = 0;
   cout<<"Hola usuario dijite la Base:  \n";
   cin>>A;
   cout<<"dijite el Altura: \n";
   cin>>B;
   
   const double C = (A*B)/2;
   
   cout<<"La distancia entre personas es:     "<<C<<"\n";
}