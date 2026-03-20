#ifndef frecuenciaextendida_hpp
#define frecuenciaextendida_hpp
#include <vector>
#include <string>

using namespace std;

class frecuenciaextendida
{
    private: 

    vector <double> datos;
    int N;
    int k;
    double minimo;
    double maximo;
    double amplitud;

    vector <double> limiteinferior;
    vector <double> limitesupeior;
    vector <double> puntomedio;
    vector <int> f;
    vector <int> fa;
    vector <double> fr;
    vector <double> fra;
     

   public:

   frecuenciaextendida(vector <double> d );
   void calcularclases();
   void calcularfrecuencia();
   void imprimirtabla();

  
};















#endif