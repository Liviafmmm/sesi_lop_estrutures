#include <stdio.h>
#include <windows.h>

struct Produto {
	char nome[50];
	float preco;
	int q;
};

void main(){
	SetConsoleOutputCP(CP_UTF8);
	struct Produto pro;
	
		strcpy(pro.nome, "Abóbora");
		pro.preco = 3.26;
		pro.q = 16;
		
		printf(" %s\n Preço: %.2f\n Quantidade: %d\n", pro.nome, pro.preco, pro.q);
		
		getch();
	}

    