#include<iostream>
using namespace std;
int main(){
	int n,AD=0,A=0,B=0,C=0,D=0;
	double Notas[100];
	cout<<"Ingrese el numero de notas : ";
	cin>>n;
	for(int i=0;i<n;i++){
		cout<<"Ingrese nota : ";
		cin>>Notas[i];
		if(Notas[i]>20 || Notas[i]<0){
			cout<<"Nota invalida"<<endl;
			return 1;
		}
	}
	for(int i=0;i<n;i++){
		if(Notas[i]<=20 && Notas[i]>14){
			AD = AD+1;
		}
		if(Notas[i]<=14 && Notas[i]>13){
			A = A+1;
		}
		if(Notas[i]<=13 && Notas[i]>11){
			B = B+1;
		}
		if(Notas[i]<=11 && Notas[i]>10){
			C = C+1;
		}
		if(Notas[i]<=10){
			D = D+1;
		}
	}
	cout<<"Hay "<<AD<<" alumnos en la escala A+"<<endl;
	cout<<"Hay "<<A<<" alumnos en la escala A"<<endl;
	cout<<"Hay "<<B<<" alumnos en la escala B"<<endl;
	cout<<"Hay "<<C<<" alumnos en la escala C"<<endl;
	cout<<"Hay "<<D<<" alumnos en la escala D"<<endl;
	return 0;
}
