/*
	Name: somamedia.c
	Author: Luiz F Rodrigues 
	Date: 01/12/26 19:20
	Description: Soma e média: Crie uma função que receba um vetor de float e seu tamanho n, e retorne a média dos valores.
*/

#include <stdio.h>
float somaMedia(float*,int);

main()
{
	int tamanho,i;
	float res = 0.0;
	tamanho = i = 0;
	printf("Insira o tamanho do vetor: ");
	scanf("%d",&tamanho);
	float vet[tamanho];
	for(i = 0;i<tamanho;i++) {
		printf("Insira um numero na posicao %d do vetor: ",i+1);
		scanf("%f",&vet[i]);
	}
	res = somaMedia(vet,tamanho);
	printf("a media eh: %.2f",res);
}

float somaMedia(float* v,int t)
{
	int i;
	int soma = 0;
		for(i = 0;i<t;i++) {
			soma += v[i];
	}
	return soma/(float)t;
}
