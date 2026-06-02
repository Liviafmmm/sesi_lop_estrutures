#include <stdio.h>
#include <windows.h>

struct Cliente {
	char nome[50];
	int idade;
	char email[100];
};



void main(){
	SetConsoleOutputCP(CP_UTF8);
	struct Cliente cli1;
	struct Cliente cli2;
	struct Cliente cli3;
	
	strcpy(cli1.nome,"João da Silva");
	cli1.idade = 25;
	strcpy(cli1.email,"João@email.com");
	
	printf("%s, idade : %d, %s", cli1.nome, cli1.idade, cli1.email);
	
     strcpy(cli2.nome,"\nJulya Macedo");
	cli2.idade = 35;
	strcpy(cli2.email,"Julya@gmail.macedo");
		
	printf("%s, idade : %d, %s", cli2.nome, cli2.idade, cli2.email);
	
	   strcpy(cli3.nome,"\nJuliano Ester");
	cli3.idade = 16;
	strcpy(cli3.email,"Julya@gmail.ester");
	
	printf("%s, idade : %d, %s", cli3.nome, cli3.idade, cli3.email);
	getch();
}