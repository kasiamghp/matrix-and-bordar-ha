#include "matrix_libary.h"
#include <iostream>
#include <cmath>
using namespace std;
bool getvector(int v[],int n){
    if (n<4){
        for(int i =0 ; i<n;i++){
        cin >> v[i] ;
     }return true;
    }
    return false;
    }
bool zarbdakheli(int a[],int b[],int n, int g,int &sum){
    sum=0;
    if (n==g){
             for (int i =0;i<n;i++){
    sum+=a[i]* b[i];
 }
        return true;
    }

 return false ;
}


void zarbkharejivector(int a[],int b[],int r[],int n,int g){
if((n==g)&& (n==3)){
   r[0]=a[1]*b[2]-a[2]*b[1];
   r[1]=a[2]*b[0]-a[0]*b[2];
   r[2]=a[0]*b[1]-a[1]*b[0];
   for(int i=0;i<3;i++){
        cout<< r[i] << " ";
   }
    }else{
    cout<<"the dimensions of the vectors are not the same or the vector not 3d";
    }

    }
void andazevector(int a[],int n){
    double sum=0;
    for(int i =0;i<n;i++){
        sum+=a[i]*a[i];
    }
    cout << sqrt(sum);
}
void printvector(int v[],int n){
    if (n<4){
       for (int i=0;i<n;i++){
    cout<< v[i]<< " ";

    }
    cout << endl;
}
    }
void normalizvector( int a[], double b[] ,int n ,double &sum){
    sum=0;
    for(int i =0;i<n;i++){
        sum+=a[i]*a[i];
    }
    double nor = sqrt(sum);
        if (nor==0){
    cout<<" this vector cannot be normalized";
    }
    for(int j=0;j<n;j++){
    b[j]= a[j] / nor ;
}
   for(int k=0;k < n;k++){
        cout<< b[k] << " ";
   }
}

bool addvector(int a[],int b[],int sum[],int n,int g){
    if (n==g){
      for (int i=0;i<n;i++){
            sum[i]=a[i]+b[i];
       }
    return true;
    }
    return false;

    }
bool subvector(int a[],int b[],int sum[],int n,int g){
    if (n==g){
       for (int i=0;i<n;i++){
            sum[i]=a[i]-b[i];
      }
    return true;
    }
    return false;

    }
void scalervector(int a[],int n , int k){
    for(int j = 0; j< n ; j++){
                a[j] *=k;
        }
    }
void cinmatrix(int a[c][c],int r,int co){
    for(int i =0 ; i<r;i++){
        for(int j = 0; j< co; j++){
            cin >> a[i][j];
            }
        }
    }
void printmatrix(int a[c][c],int r,int co){
    for(int i =0 ; i<r; i++){
        for(int j = 0; j< co;j++){
              cout << a[i][j] <<" ";
            }
        cout<< endl;
        }
    }
void printmatrixdouble(double a[c][c],int r,int co){
    for(int i =0 ; i<r; i++){
        for(int j = 0; j< co ;j++){
              cout << a[i][j] <<" ";
            }
        cout<< endl;
        }
    }
bool addMatrix(int a[c][c],int d[c][c],int sum[c][c],int r1, int r2,int co1,int co2 ){
if ((r1==r2)&&(co1==co2)){
        for(int i =0 ; i<r1;i++){
            for(int j = 0; j< co1 ; j++){
               sum[i][j]=a[i][j]+d[i][j];

            }
    }
    return true;
} else {
    return false;
}
}

bool subMatrix(int a[c][c],int d[c][c],int taf[c][c],int r1,int r2,int co1,int co2){
if ((r1==r2)&&(co1==co2)) {
         for(int i =0 ; i<r1;i++){
            for(int j = 0; j< co1 ; j++){
               taf[i][j]=a[i][j]-d[i][j];
            }

    }
    return true;
    }else {
    return false;
    }

    }
bool zarbmatrix(
                int a[c][c],
                int d[c][c],
                int zarb[c][c],
                int r1,int r2,int co1,int co2
                ){
    if (co1!=r2){
        return false;
    }
         for(int i =0 ; i<r1;i++){
            for(int j = 0; j< co1 ; j++){
                zarb[i][j]=0;
                for(int k =0 ; k<co1 ;k++){
                zarb[i][j]+= a[i][k] * d[k][j];
            }
        }
    }
    return true;
}
void scalermatix(int a[c][c],int r,int co , int k){
    for(int i =0 ; i<r;i++){
        for(int j = 0; j< co ; j++){
                a[i][j] *=k;
        }
    }
}
void print_taranahade_Pmatrix(int a[c][c], int r,int co){
    for(int j = 0; j< co ; j++){
        for(int i=0; i<r; i++){
    cout<< a[i][j]<< " ";

            }
    cout<<endl;
    }
}
bool determinalmatrix(int a[c][c],int r,int co,int &det){
    if ((r==1)&& (co==1)){
        det= a[0][0];
        return true;
    }
    if ((r==2)&&(co==2)){
        det= a[0][0]*a[1][1]-a[0][1]*a[1][0];
        return true;
    }
    if((r==3)&&(co==3)){
    det = a[0][0]*(a[1][1]*a[2][2]-a[1][2]*a[2][1])-a[0][1]*(a[1][0]*a[2][2]-a[1][2]*a[2][0])+a[0][2]*(a[1][0]*a[2][1]-a[1][1]*a[2][0]);
    return true;
    }else {
    return false;
    }
}
 bool inversmatris(int a[c][c], double inv[c][c],int r,int co){
    int d;
    if( !determinalmatrix(a,r,co,d) || d==0){
    return false;
    }
    if((r==1)&&(co==1)){
        inv[0][0]=a[0][0]/d;
        return true;
    }
    if((r==2)&&(co==2)){

        inv[0][0]= a[3][3];
        inv[0][1]=-a[0][1];
        inv[1][0]=-a[0][1];
        inv[1][1]=a[0][0];

        for (int i=0 ; i<2; i++){
        for (int j =0; j<2; j++){
            inv[i][j]= inv[i][j]/d;

        }
    }
        return true;
    }
    if((r==3)&&(co==3)){
    inv[0][0]=(a[1][1]*a[2][2]-a[1][2]*a[2][1]);
    inv[0][1]=-(a[0][1]*a[2][2]-a[0][2]*a[2][1]);
    inv[0][2]=(a[0][1]*a[1][2]-a[0][2]*a[1][1]);

    inv[1][0]=-(a[1][0]*a[2][2]-a[1][2]*a[2][0]);
    inv[1][1]=(a[0][0]*a[2][2]-a[0][2]*a[2][0]);
    inv[1][2]=-(a[0][0]*a[1][2]-a[0][2]*a[1][0]);

    inv[2][0]=(a[1][0]*a[2][1]-a[1][1]*a[2][0]);
    inv[2][1]=-(a[0][0]*a[2][1]-a[0][1]*a[2][0]);
    inv[2][2]=(a[0][0]*a[1][1]-a[0][1]*a[1][0]);
    for (int i=0;i<3;i++){
        for (int j =0;j<3;j++){
            inv[i][j]= inv[i][j]/ d;

        }
    }
    return true;
    }
    else{
    return false;
    }
    }

