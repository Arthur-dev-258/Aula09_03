#include <iostream>
using namespace std;
struct aluno {
	int matricula;
	float nota;
};
main(){
	const int MAX= 3;
	int i; 
	float mediaTurma=0;
	struct aluno alunos[MAX];  
	for (i=0; i<MAX; i++){
		cout << "\n digite a matriculado aluno ["<< i << "]: ";
		cin >> alunos[i].matricula;
			cout << "\n digite a nota aluno ["<< i << "]: ";
		cin >> alunos[i].nota;
		mediaTurma+=alunos[i].nota;
	}
	cout << "\nalunos cadastrados \n";
	for(i=0; i<MAX; i++){
	cout << "\nMatricula" << alunos[i].matricula;
	cout << "\nNota" << alunos[i].nota;
	cout << "\n";
	}
	mediaTurma = mediaTurma/MAX; // caulculo da meida 
	cout << "\n meida da turma " << mediaTurma;
	cout << "\n alunos com notas maiores ou igual a da turma :";
 
   	for(i=0; i<MAX; i++){
	if (alunos [i].nota>=mediaTurma){
	cout << "\nMatricula" << alunos[i].matricula;
	cout << "\nNota" << alunos[i].nota;
	cout << "\n";
	}	
	}
}

	   

	
