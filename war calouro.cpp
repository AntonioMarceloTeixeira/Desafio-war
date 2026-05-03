
//========================================================================
//
//   PRATICA SISTEMA DE BIBLIOTECA
//
//   OBJETIVO DESTA PRATICA
//   Implementar um sistema de cadastro de livros usando arrays estáticos
//   Foco em structs: Entrada e saída de dados e organização básica
//
//=========================================================================

/*
Desafio iniciante jogo war

Objetivo - criar uma estrutura inicial para inicio 
do desenvvolvimento do jogo.
Foco em struct e entrada e saida de dados.

*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h> // para strcspn()

//---- constantes globais ---
#define MAX_CONTINENTE 5
#define TAM_STRING 50

//---- Definicao da estrutura (Struct) de Continentes e seus dados
typedef struct{
    char nome[TAM_STRING];
    char cor[TAM_STRING];
    int numTropas;
}Continentes;


// função para limpar o buffer de entrada

void limparBufferEntrada(){

    int c;
    while ((c = getchar()) != '\n' &&  c != EOF);
    
}

void removern(char *string){

string[strcspn(string,  "\n")]= '\0';

}



int main(){

    int i;
    Continentes continentes[MAX_CONTINENTE];

   //-- laço principal do Menu    
 	while(i <   MAX_CONTINENTE){
	 
	          //Continentes continentes - array de struct de continentes
  				printf("Digite o nome do territorio : ");
                fgets(continentes[i].nome, TAM_STRING, stdin);
                
                printf("Digite a cor : ");
                fgets(continentes[i].cor, TAM_STRING, stdin);
                removern(continentes[i].nome);
                removern(continentes[i].cor);
                     
                printf("Digite numero de tropas: ");
                scanf("%d",&continentes[i].numTropas);
               
                printf("\nTerritorio cadastrado com sucesso\n");
                i++;
               
			    printf("Lista de continentes cadastrados: ---\n\n");
                limparBufferEntrada();
                
              
}
                for ( i=0 ; i  < MAX_CONTINENTE; i++) {
                    printf("-------------------------------------------------\n");
                    printf("Continentes : %d\n", i + 1);
                    printf("Nome: %s\n", continentes[i].nome);
                    printf("Cor: %s\n", continentes[i].cor);
                    printf("Numero de tropas: %d\n", continentes[i].numTropas);
                }
                printf("--------------------------------------------------\n"); // Corrigido para printf
                
                removern(continentes[i].nome);
                removern(continentes[i].cor);
                limparBufferEntrada();
        
return 0;
}

