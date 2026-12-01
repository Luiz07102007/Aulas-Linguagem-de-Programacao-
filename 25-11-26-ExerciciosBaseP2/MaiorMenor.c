/*
	Name: maiorMenor.c
	Author: Luiz F Rodrigues
	Date: 01/12/26 19:31
	Description: Maior e menor: Faça uma função que encontre o maior elemento de um vetor de inteiros e outra que encontre o menor.
*/

#include<stdio.h>

int encontrarMaior(int*,int);
int encontrarMenor(int*,int);
int i;
main()
{
	int tamanho; tamanho = 0;
	int menor,maior;
	printf("Digite o tamanho do vetor: ");
	scanf("%d",&tamanho);
	
	int vet[tamanho];
	
	for(i = 0;i<tamanho;i++)
	{
		printf("Digite o valor para posicao %d: ",i+1);
		scanf("%d",&vet[i]);
	}
	maior = encontrarMaior(vet,tamanho);
	printf("\n");
	menor = encontrarMenor(vet,tamanho);
	printf("o maior valor eh : %d e o menor valor eh : %d",maior,menor);
	
}

int encontrarMaior(int*v,int t)
{
	int m; m = 0;
		for(i = 0;i<t;i++)
	{
		if (v[i] > m) {
			m = v[i];
		}
	}
	return m;
}

int encontrarMenor(int*v,int t)
{
	int m = v[0];
		for(i = 0;i<t;i++)
	{
		if (v[i] < m) {
			m = v[i];
		}
	}
	return m;
}
