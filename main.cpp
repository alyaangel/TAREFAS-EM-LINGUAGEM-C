#include <iostream>
#include <stdio.h>
#include<string.h>
#include <locale.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */
struct Nota{
	char titulo [100];
	char conteudo [100];

};

int main(int argc, char** argv) {
	
	setlocale(LC_ALL, "Portuguese"); // ou "pt_BR.UTF-8"
	
	struct Nota notas[5];
	int numNotas=0;
	int opcao=0;
	
	do {
	
printf("Digite uma das opções a seguir para continuar:\n"); printf("1 - Para ver as notas\n"); printf("2 - Para adicionar as notas\n"); printf("5-para sair do loop");
	
	scanf("%d",&opcao);
	
	switch (opcao){
		
		case 1: {
			
			printf("Estas são as notas cadastradas !\n");
			
			for (int i=0; i<numNotas;i++){
				printf(notas[i].titulo);
				printf(notas[i].conteudo);
			}
			
			break;
		};
		case 2:{
		printf ("adicione o título: \n");
		scanf("%s",notas[numNotas].titulo);
	
		printf ("adicione o conteudo :/n");
		scanf(" %[^\n]s", notas[numNotas].conteudo); //%[^\n]s" serve para ler todo um trecho como um texto 
		

		numNotas++;
		printf("notas cadastradas !!!");
		printf("Título: %s\n", notas[numNotas - 1].titulo);
		printf("Conteúdo: %s\n", notas[numNotas - 1].conteudo);
		
		
			break;
		};
	};
	
	
	
}while (opcao!= 5);
	return 0;
}
