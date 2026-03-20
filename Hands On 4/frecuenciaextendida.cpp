#include "frecuenciaextendida.hpp"
#include <iostream>
#include <cmath> 
#include <iomanip>

frecuenciaextendida::frecuenciaextendida(vector <double> b){
    
    datos= b;
    N= datos.size();


}
void frecuenciaextendida:: calcularclases(){
    minimo= datos [0];
    maximo = datos [0];
    for (double v:datos){
        if (v<minimo) minimo = v;
        if (v>maximo) maximo = v;


    }
    k = round(1+3.322 * log10 (N));
    amplitud = ceil((maximo-minimo) /k);
    limiteinferior.resize(k);
    limitesupeior.resize(k);
    puntomedio.resize(k);
    f.resize(k,0);
    fa.resize(k,0);
    fr.resize(k,0);
    fra.resize(k,0);
    double li=minimo;
    for (int i=0; i<k; i++){
        limiteinferior[i] =li;
        limitesupeior[i] =li+amplitud;
        puntomedio[i] =(limiteinferior[i] + limitesupeior[i]) / 2;
        li += amplitud;



    }

}
void frecuenciaextendida::calcularfrecuencia(){
    for (double v:datos){
        for (int i=0; i<k; i++){
            if(v>=limiteinferior[i] && v<limitesupeior[i]){
                f[i] ++;
                break;
            }
        }
        
    }
    int acumulada = 0;
    double acumuladareal = 0;
    for (int i=0; i<k; i++){
        acumulada += f[i];
        fa [i]=acumulada;
        fr[i]=(double) f[i]/N;
        acumuladareal += fr[i];
        fra[i]= acumuladareal;
        
    }
}
void frecuenciaextendida::imprimirtabla(){
    cout << "clase\tlimite\t\tf\tXc\tFa\tfr\tFra\t%\n";
    for (int i=0; i<k; i++){
        cout << 1+1 << "\t" << limiteinferior[i] << "-" << limitesupeior[i] << "\t" << f[i] << "\t" << puntomedio[i] << "\t" << fa[i] << "\t" << fixed << setprecision (2) << fr [i] << "\t" << fra [i] << "\t" << fr [i] *100 << "%\n" << endl;

    }
    cout << "total\t\t" << N << "\t\t\t\t1.00\t\t100%\n" << endl;

}

