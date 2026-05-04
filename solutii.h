#ifndef SOLUTII_H_INCLUDED
#define SOLUTII_H_INCLUDED
#include "functii.h"

void solutie1(){
     int v[100], n;
     citireVector(v,n);
     afisare(v,n);
     cout<<endl;
     int ctPrime=nrPrimeVec(v,n);
     cout<<"In vector avem "<<ctPrime<<" numere prime"<<endl;
}
void solutie2(){
    int v[100], n;
    citireVector(v,n);
    afisare(v,n);
    cout<<endl;
    cout<<"in vector avem cifra minima "<<cifMinVec(v,n);
    cout<<endl;
    cout<<"in vector avem cifra maxima "<<cifMaxVec(v,n);


}

void solutie3(){
    int v[100], n;
    citireVector(v,n);
    afisare(v,n);
    cout<<endl;
    for(int i=0;i<n;i++)
    {
       int pc=primaCifraANr(v[i]);
       int uc=v[i]%10;
       bool conditie= pc==uc;
       if(conditie){
          cout<<oglNr(v[i])<<" ";
       }
    }
}

void solutie4(){
    int v[100] , n , k;
    citireVector(v,n);
    cout<<"k="<<endl;
    cin>>k;
    afisare(v,n);
    cout<<endl;
    bool rez=isVecKDiv(v,n,k);

    if(rez){
         cout<<"Au toate elemenetele "<<k<<" divizori proprii";
    }else{
        cout<<" Nu au toate elemenetele "<<k<<" divizori proprii";
    }
    cout<<endl;

}

void solutie5(){
    int v[100], n;
    citireVector(v,n);
    afisare(v,n);
    cout<<endl;
    for(int i=0; i<n; i++){
    if(cifraDeControlANr(v[i])%2==0)
        {
                cout<<prodCifNr(v[i]);
        }

    }

}
#endif // SOLUTII_H_INCLUDED
