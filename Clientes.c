#include <stdio.h>
#include <windows.h>

struct Cliente {
	char nome[50];
	int idade;
	char email[100];
};

void main(){
	SetConsoleOutputCP(CP_UTF8);
	struct Cliente clientes[3];
	
	strcpy(clientes[0].nome, "João da Silva");
	clientes[0].idade =35;
	strcpy(clientes[0].email,"joao@email.com");
	
	strcpy(clientes[1].nome, "Maria Fili");
	clientes[1].idade = 12;
	strcpy(clientes[1].email,"Maria@gmail.Fili");
	
	strcpy(clientes[2].nome, "Ana Kamargo");
	clientes[2].idade = 13;
	strcpy(clientes[2].email,"Ana@Kamargo");
	
	strcpy(clientes[3].nome, "Fubangas.1");
	clientes[3].idade = 26;
	strcpy(clientes[3].email,"Fubangas.1@gmail.com");
	
	
	for(int i = 0; i < 5; i++){
		printf("%s\t %d\t%s\n",clientes[i].nome, clientes[i].idade, clientes[i].email);
		}
	
}