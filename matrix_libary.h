
#ifndef matrix_libary_h
#define matrix_libary_h
const int c = 10;
bool getvector(int v[],int n);
bool zarbdakheli(int a[],int b[],int n, int g,int &sum);
void zarbkharejivector(int a[],int b[],int r[],int n,int g);
void andazevector(int a[],int n);
void printvector(int v[],int n);
void normalizvector( int a[], double b[] ,int n ,double &sum);
bool addvector(int a[],int b[],int sum[],int n,int g);
bool subvector(int a[],int b[],int sum[],int n,int g);
void scalervector(int a[],int n , int k);
void cinmatrix(int a[c][c],int r,int co);
void printmatrix(int a[c][c],int r,int co);
void printmatrixdouble(double a[c][c],int r,int co);
bool addMatrix(int a[c][c],int d[c][c],int sum[c][c],int r1, int r2,int co1,int co2 );
bool subMatrix(int a[c][c],int d[c][c],int taf[c][c],int r1,int r2,int co1,int co2);
bool zarbmatrix(
                int a[c][c],
                int d[c][c],
                int zarb[c][c],
                int r1,int r2,int co1,int co2
                );
void scalermatix(int a[c][c],int r,int co , int k);
void print_taranahade_Pmatrix(int a[c][c], int r,int co);
bool determinalmatrix(int a[c][c],int r,int co,int &det);
bool inversmatris(int a[c][c], double inv[c][c],int r,int co);
#endif // matrix_libary_h
