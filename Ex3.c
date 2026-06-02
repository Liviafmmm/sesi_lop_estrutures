#include <stdio.h>
#include <windows.h>

struct Produto {
	char nome[50];
	float preco;
	int q;
	int total;
};

void main(){
	SetConsoleOutputCP(CP_UTF8);
	struct Produto pro1;
		struct Produto pro2;
		struct Produto pro3;
		struct Produto pro4;
		struct Produto pro5;
	
		strcpy(pro1.nome, "Abóbora");
		pro1.preco = 3.26;
		pro1.q = 16;
		pro1.total = pro1.preco * pro1.q;
		
		printf(" %s\n Preço: %.2f\n Quantidade: %d\n Total : %d\n", pro1.nome, pro1.preco, pro1.q,pro1.total);
		
			strcpy(pro2.nome, "Banana");
		pro2.preco = 6.50;
		pro2.q = 25;
		pro2.total = pro2.preco * pro2.q;
		
		printf(" %s\n Preço: %.2f\n Quantidade: %d\n Total : %d\n", pro2.nome, pro2.preco, pro2.q,pro2.total);
		
			strcpy(pro3.nome, "Carne de Boi ");
		pro3.preco = 66.99;
		pro3.q = 23;
		pro3.total = pro3.preco * pro3.q;
		
		printf(" %s\n Preço: %.2f\n Quantidade: %d\n Total : %d\n", pro3.nome, pro3.preco, pro3.q,pro3.total);
	}