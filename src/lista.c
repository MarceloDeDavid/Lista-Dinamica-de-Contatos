#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "lista.h"
#include "contato.h"

Lista *criaLista(){
    
    Lista *ListaNova = malloc(sizeof(Lista));
    if(ListaNova !=NULL){
        ListaNova->primeiro = NULL;
        ListaNova->ultimo = NULL;
        ListaNova->tamanho = 0;
    }
    else {
        
        printf("Erro ao alocar memória!");
    }
    
    return ListaNova;
}

int verificaSeVazia(Lista *lista){
    if(lista->tamanho ==0)return 1;
    return 0;
}

void exibirTamanhoLista(Lista *lista){
    printf("A lista tem: %d", lista->tamanho);
}

void exibirLista(Lista *lista){

    if(verificaSeVazia(lista)){
        printf("A lista está vazia!\n");
        return;
    }

    No *aux = lista->primeiro;

    while(aux != NULL){

        printf("\nNome: %s | ", aux->dados.nome);
        printf("E-mail: %s | ", aux->dados.email);
        printf("Telefone: %s | ", aux->dados.telefone);
        printf("CPF: %s; ", aux->dados.cpf);

        aux = aux->prox; // avança para o próximo nó
    }
}

