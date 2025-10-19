
// Trabalho de Eng.Sofware 

// System of library 

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
//#include "funcoes.h" 

    
void banner(void){
	
	// nao foi utilizado nenhuma ferramenta pra gerar arte ascci
	printf("********************************************************************************\n");
	printf("********************************************************************************\n");
	printf("********************************************************************************\n");
	printf("********************************************************************************\n");
	printf("********************************************************************************\n");
	printf("**********(######)*|#\\*/#|*(######)*(#########)*(#######)*|##\\**/##|************\n");
	printf("**********|#|*******\\###/**|#|**********|#|*****|#|*******|########|************\n");
	printf("**********(######)***|#|***(######)*****|#|*****(#######)*|#|\\##/|#|************\n");
	printf("***************|#|***|#|********|#|*****|#|*****|#|*******|#|*\\/*|#|************\n");
	printf("**********(######)***|#|***(######)*****|#|*****(#######)*|#|****|#|************\n");
	printf("********************************************************************************\n");
	printf("********************************************************************************\n");
	printf("********************************|#|******|#|**(########)************************\n");
	printf("********************************|#|******|#|**|#|****|#|************************\n");
	printf("********************************|#|******|#|**|#|***/#/*************************\n");
	printf("********************************|#|******|#|**|#|***\\#\\*************************\n");
	printf("********************************|#|******|#|**|#|****|#|************************\n");
	printf("********************************(######)*|#|**(########)************************\n");
	printf("********************************************************************************\n");
	printf("********************************************************************************\n");
	printf("********************************************************************************\n");
	printf("********************************************************************************\n\n");	
		
	}

	// Diagrama de como sera o Menu e Sub-menus do projeto  : 
	/*
	 [+] 1 - cadastrar usuario 
	 			|-> [+] - 1 Nome Completo 
	 				[+] - 2 Curso 
	 				[+] - 3 Telefone
	 				[+] - 4 Data de Nascimento 00/00/00
	 				 * gerar ID matricula 
	 						
	 [+] 2 - cadastrar livro
	 			|-> [+] - 1 Titulo
	 				[+] - 2 Autor 
	 				[+] - 3 Editora
	 				[+] - 4 Ano de Publicacao
	 				[+] - 5 disponiveis
	 				[+] - 6 status 
	 				 * gerar Id do livro ao cadastrar  
					  
	 [+] 3 - emprestimo 
	 			|-> [+] - 1 emprestimo ou Devolucao ex: (E/D);  
	 				[+] - 2 Matricula do User
	 				[+] - 3 Codigo do Livro (ver se tem disponivel);
	 				[+] - 4 status do livro 
	 				[+] - * Data do emprestimo (background)
	 				[+] - * Data de Devolucao (background)
	 				[+] - * se devolucao chamos um funcao propria pra essa responsabilidade ;

	*/

	// - Struct que vai armazenar as informacoes do aluno !  
	
	struct Usuario {
		
	 int  Id; // sera gerado na matricula do Usuario ! 
	 char NomeCompleto[40];
	 char Curso[25];
	 int  Telefone;
	 char DataNascimento[12];  // Data completa exemplo : 15/09/2009 
	
	}; // persistencia dessas inormacoes vao estar em arquivos .txt !





int CadastrarUser(void){
 	
 	int escolha;  
 	
 	printf("[+] - 1 Cadastrar Usuario.\n");
 	printf("[+] - 2 Cadastrar Livro.\n");
 	printf("[+] - 3 Fazer emprestimo.\n\n");
 	printf(" Digite o Numero que voce deseja fazer : ");
 	scanf("%i", escolha);

}



int main(void){
	
	banner();
	CadastrarUser();
	
	
	return 0;
}





