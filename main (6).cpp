 /**
  * TALLER
  * respuesta N1 
  * determinar el perimetro de una area determinada y utilizar 
  * las formulas que se dan alli como lo es la base y la altura 
  * • Área: A = b.h
  * • Perímetro: P = 2 (b + h)
  */
  

#include <iostream>
using namespace std;
int main()
{
   double Base = 0;
   double Altura = 0;
   cout<<"Hola usuario dijite la base para determinar el Area y perimetro:  \n";
   cin>>Base;
   cout<<"dijite la altura para determinar el area y perimetro: \n";
   cin>>Altura;
   
   double Area = Base * Altura;
   double perimetro = 2 *(Base + Altura);
   
   cout<<"La area es:  "<<Area<<"\n";
   cout<<"El perimetro es:  "<<perimetro<<"\n";
   
}