/*
	Name: maiorElePosi.c
	Author: Luiz F Rodrigues
	Date: 01/12/26 20:10
	Description: • Maior elemento e posição: Faça uma função que receba uma matriz 4x4 
	e retorne o maior valor encontrado nela (e, se quiser treinar ponteiros, também retorne sua linha e coluna).
*/

#include <stdio.h>
int ordem = 4;
int maiorelemento(int[][ordem],int*,int*);
int i,j;
main()
{
	int mat[ordem][ordem];
	int linha = 0,coluna = 0;
	for(i=0;i<ordem;i++){
		for(j=0;j<ordem;j++){
			printf("Digite na posicao [%d][%d]: ",i,j);
			scanf("%d",&mat[i][j]);
		}
	}
	
	int maior = maiorelemento(mat,&linha,&coluna);
	printf("O maior elemento digitado foi: %d",maior);
	printf("\nPosicao (linha e coluna): [%d][%d]\n", linha, coluna);
}

int maiorelemento(int m[][ordem],int*lin,int*col)
{
	int maior = m[0][0];
	*lin = 0;
	
	for(i=0;i<ordem;i++){
		for(j=0;j<ordem;j++){
			if (m[i][j] > maior) 
			{
				maior = m[i][j];
				*lin = i;
				*col = j;
			}
		}
	}
	return maior;
	
}
