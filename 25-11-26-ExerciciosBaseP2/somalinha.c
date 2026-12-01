/*
	Name: SomaLinha.c
	Author: Luiz F Rodrigues
	Date: 01/12/26 20:00
	Description: • Soma de uma linha: Escreva uma função somaLinha que receba uma matriz 4x4 e o índice de uma linha, retornando a soma dos elementos dessa linha.

*/
#include<stdio.h>
int somarLinha(int[][4],int);
int ordem = 4;
main()
{
	
	int mat[ordem][ordem],i,j,soma,indice;
	indice = soma =i = j = 0;
	for(i = 0;i < ordem; i++) {
		for(j = 0;j < ordem; j++) {
			printf("Digite em [%d][%d]: ",i,j);
			scanf("%d",&mat[i][j]);
		}
	}
	printf("Escolha um indice para somar: ");
	scanf("%d",&indice);
	soma = somarLinha(mat,indice);
	printf("a soma do indice %d eh %d",indice,soma);
}

int somarLinha(int m[][4],int ind)
{
	int i,j,soma; 
	i = ind;
	soma = j = 0;
	
		for(j = 0;j < ordem; j++) {
			soma += m[i][j];
		}
	return soma;
}
