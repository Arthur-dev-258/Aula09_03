#include <iostream>
using namespace std;

main(){
	int num, valor;
	int*p;
	num=55;
	p=&num;
	valor = *p;
	cout << "\n valor " << valor;
    	cout<<"\n endereço dp ponteiro " <<p;
    		cout<<"\n valor da variavel apontada"<<p;
    			cout<<"\nIncrementado o valor:"<<++p;
    				cout<<"incrementando o endereço de memoria"<<++p;
}
