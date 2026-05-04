#ifndef FUNCTII_H_INCLUDED
#define FUNCTII_H_INCLUDED
#include <iostream>
using namespace std;
#include <fstream>


void citireVector(int a[100], int&n){
 ifstream  citeste("data.txt");
 citeste>>n;
 for (int i=0; i<n; i++){
        citeste>>a[i];

 }

}

void afisare(int v[],int dim){
    for(int i=0; i<dim; i++){
        cout<<v[i]<<" ";
    }
}

//sa sae afizeze numarul de eleemnte prime ale vectotului

bool numerePrime(int n)
{
    int ok=1;
    if(n<2 || n>2 && n%2==0)
    {
        ok=0;
    }
    for(int d=2; d<=n/2; d++)
    {
         if(n%d==0)
         {
              ok=0;
         }
    }
    return ok;
}

int nrPrimeVec(int v[], int dim)
{
 int ct=0;
 for(int i=0; i<dim; i++)
 {
      if(numerePrime(v[i])==1)
      {
          ct++;
      }
 }
    return ct;
}


int cifMinNr(int n)
{
    int mini=9;

    while(n!=0)
    {   int uc=n%10;
         if(uc<mini)
         {
             mini=uc;
         }
        n=n/10;
    }
    return mini;
}

int cifMaxNr(int n)
{



    int maxi=-1;
    while(n!=0)
    {
        int uc=n%10;
        if(uc>maxi)
        {
            maxi=uc;

        }
        n=n/10;
    }
    return maxi;
}

int cifMinVec(int v[], int n){

      int cifraMini=cifMinNr(v[0]);
      for(int i=0; i<n;i++)
      {
          int cifra=cifMinNr(v[i]);
          if(cifra<cifraMini){
             cifraMini=cifra;
          }

      }
      return cifraMini;
    }
int cifMaxVec(int v[], int n){
    int cifraMaxi=cifMaxNr(v[0]);
    for(int i=0; i<n; i++)
    {
        int cifra=cifMaxNr(v[i]);
        if(cifra>cifraMaxi){
            cifraMaxi=cifra;
        }
    }

    return cifraMaxi;
    }
int oglNr(int n)
{
    int ogl=0;
    while(n!=0)
    {
        int uc=n%10;
        ogl=ogl*10+uc;
        n=n/10;
    }
    return ogl;
}
int primaCifraANr(int n){
    while(n>9)
    {
        n=n/10;
    }
 return n;
}

int nrDivNr(int a){

  int ct=0;
  for(int i=2;i<=a/2;i++){
     if(a%i==0){
            ct++;
     }
  }
  return ct;
}
bool  isVecKDiv(int v[], int n,int k){

    bool ok=1;

     for(int i=0;i<n;i++)
    {
       if(nrDivNr(v[i])!=k){
           ok=0;
       }

    }
    return ok;
}
// 12345 15 6
int sumaCifNr(int n){
int s=0;
while(n!=0)
{
    int uc=n%10;
    s=s+uc;
    n=n/10;
}
 return s;

}
int cifraDeControlANr(int n)
{
    int s=sumaCifNr(n);
    while(s>9)
    {
        s=sumaCifNr(s);

    }
    return s;
}

int prodCifNr(int n)
{
    int p=1;
    while(n!=0)
    {
        int uc=n%10;
        if(uc!=0)
        {
            p=p*uc;

        }
        n=n/10;
    }
    return p;
}

#endif // FUNCTII_H_INCLUDED
