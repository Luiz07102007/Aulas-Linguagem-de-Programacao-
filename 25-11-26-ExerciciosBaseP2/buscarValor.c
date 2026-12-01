/*
	Name: buscarValor.C
	Author: Luiz F Rodrigues
	Date: 01/12/26 20:25
	Description: • Busca na matriz: Implemente uma função buscarValor que procure um número inteiro em uma matriz 3x3 e informe se ele existe ou não.
*/

#include<stdio.h>
int ordem = 3;
int i,j;
void buscarValor(int[][ordem]);

main()
{
	int mat[ordem][ordem];
	for(i=0;i<ordem;i++){
		for(j=0;j<ordem;j++){
			printf("Digite na posicao [%d][%d]: ",i,j);
			scanf("%d",&mat[i][j]);
		}
	}
	buscarValor(mat);
}

void buscarValor(int m[][ordem])
{
	int n,cont; cont = n = 0;
	printf("Insira um numero para buscar na matriz:");
	scanf("%d",&n);
	for(i=0;i<ordem;i++){
		for(j=0;j<ordem;j++){
			if (n == m[i][j]) 
			{
				cont++;
			}
		}
	}
	if (cont > 0) {
		printf("o numero %d existe na matriz!",n);
	}
	else {
		printf("o numero %d nao existe na matriz.",n);
	}
}
