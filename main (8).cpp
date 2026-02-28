 /**
  *ejercicio 3: Distancia Directa (Teorema de Pitágoras)
  *Planteamiento: Dos personas caminan desde un punto de origen; una va hacia el norte y la otra hacia
  *el este. Queremos saber la distancia en línea recta que las separa utilizando el Teorema de Pitágoras.
  *Este ejercicio introduce la librería <cmath>.
  *Fórmula matemática:
  */
  
#include <iostream>
#include <cmath>
using namespace std;
int main()
{
   double A = 0;
   double B = 0;
   cout<<"Hola usuario dijite la primera persona:  \n";
   cin>>A;
   cout<<"dijite la segunda persona: \n";
   cin>>B;
   
   double C = sqrt(pow(A,2)+pow(B,2));
   
   cout<<"La distancia entre personas es:     "<<C<<"\n";
}