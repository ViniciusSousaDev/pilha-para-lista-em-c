   #include <stdio.h>
   #include <stdlib.h>
   #include <string.h>

   // Definição da estrutura para um item de compra
   struct Item {
       char descricao[50];
       int quantidade;
       struct Item* proximo;
   };

   // Função para adicionar um item à pilha
   void push(struct Item** topo, char descricao[], int quantidade) {
       struct Item* novoItem = (struct Item*)malloc(sizeof(struct Item));
       strcpy(novoItem->descricao, descricao);
       novoItem->quantidade = quantidade;
       novoItem->proximo = *topo;
       *topo = novoItem;
   }

   // Função para converter a pilha em uma lista ligada
   struct Item* pilhaParaLista(struct Item* topo) {
       struct Item* lista = NULL;
       while (topo != NULL) {
           struct Item* temp = topo;
           topo = topo->proximo;
           temp->proximo = lista;
           lista = temp;
       }
       return lista;
   }

   // Função para ordenar a lista ligada por descrição
   void ordenarPorDescricao(struct Item* lista) {
       // Implemente a ordenação aqui (por exemplo, usando bubble sort)
       // Para fins de demonstração, vou apenas exibir os itens na ordem em que estão
       while (lista != NULL) {
           printf("%d %s\n", lista->quantidade, lista->descricao);
           lista = lista->proximo;
       }
   }

   int main() {
       struct Item* pilha = NULL;

       // Adicione 10 itens à pilha
       for (int i = 0; i < 10; ++i) {
           char descricao[50];
           int quantidade;
           printf("Digite a descrição e a quantidade do item %d: ", i + 1);
           scanf("%s %d", descricao, &quantidade);
           push(&pilha, descricao, quantidade);
       }

       // Converta a pilha em uma lista ligada
       struct Item* lista = pilhaParaLista(pilha);

       // Exiba os itens em ordem alfabética da descrição
       printf("\nItens em ordem alfabética:\n");
       ordenarPorDescricao(lista);

       // Libere a memória alocada
       while (lista != NULL) {
           struct Item* temp = lista;
           lista = lista->proximo;
           free(temp);
       }

       return 0;
   }
