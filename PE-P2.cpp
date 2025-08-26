#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main(){
	int Matriz[5][5];
	srand(time(0));
	for(int i=0;i<5;i++){
		for(int j=0;j<5;j++){
			Matriz[i][j] = rand() % 100; 
		}
	}
	for(int i=0;i<5;i++){
		for(int j=0;j<5;j++){
			cout<<Matriz[i][j]<<" ";
		}
	cout<<endl;	
	}
	int Max = Matriz[0][0];
	int Min = Matriz[0][0];
	for(int i=0;i<5;i++){
		for(int j=0;j<5;j++){
			if(Matriz[i][j]>Max){
				Max = Matriz[i][j];
			}
			if(Matriz[i][j]<Min){
				Min = Matriz[i][j];
			}
		}
	}
	for(int i=0;i<5;i++){
		for(int j=0;j<5;j++){
			if(Matriz[i][j] == Max){
				cout<<"El valor maximo es ("<<i<<","<<j<<")"<<" : "<<Max<<endl;
			}
			if(Matriz[i][j] == Min){
				cout<<"El valor minimo es ("<<i<<","<<j<<")"<<" : "<<Min<<endl;
			}
		}
	}
	return 0;
}
