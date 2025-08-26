#include<iostream>
#include<cmath>
using namespace std;
int main(){
	double a,b,c,I,x1,x2;
	cout<<"Sea ax2+bx+c una polinomio de grado 2"<<endl;
	cout<<"El valor de a es : ";
	cin>>a;
	cout<<"El valor de b es : ";
	cin>>b;
	cout<<"El valor de c es : ";
	cin>>c;
	I = pow(b,2)-4*a*c;
	if(I<0){
		cout<<"La ecuacion no tiene raices";
		return 1;
	}
	if(I>=0){
		x1 = (b-pow(I,1/2))*1/2*a;
		x2 = (b-pow(I,1/2))*1/2*a;
	}
	cout<<"Las soluciones de la ecuacion son : "<<x1<<" y "<<x2; 
	return 0;
}
