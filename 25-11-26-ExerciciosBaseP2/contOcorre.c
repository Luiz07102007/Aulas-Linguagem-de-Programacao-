/*
	Name: ContOcorre.c
	Author: Luiz F Rodrigues
	Date: 01/12/26 19:53
	Description: Contagem de ocorrências: Escreva uma função que receba um vetor, seu tamanho e um número x, retornando quantas vezes x aparece no vetor
*/

#include<stdio.h>
int contarOcorrencia(int*,int,int);
int i;
main()
{
	int t,n,r; t = n = r = 0;
	
	printf("Insira o tamanho do vetor: ");
	scanf("%d",&t);
	int v[t];
	
	for(i = 0;i<t;i++)
	{
		printf("Insira um valor em [%d]: ",i+1);
		scanf("%d",&v[i]);;
	}
	
	printf("Digite um numero para checar sua ocorrencia: ");
	scanf("%d",&n);
	
	r = contarOcorrencia(v,t,n);
	printf("o numero %d aparece %d vezes.",n,r);
}

int contarOcorrencia(int *v,int t,int n) {
	int cont; cont = 0;
	for (i = 0;i <t;i++) {
		if (v[i] ==  n) {
			cont++;
		}
	}
	return cont;
}
