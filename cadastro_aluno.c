#include<stdio.h>
#include<stdlib.h>
#define TAM 20
struct cadastro{
    int num_matricula, nota, disciplina;
};
typedef struct cadastro Cadastro; 

int tamanho=0;
Cadastro *ptr=NULL;

void inserir(int matricula, int num_nota, int num_disciplina){
    tamanho++;
    ptr=realloc(ptr,tamanho*sizeof(Cadastro));
    ptr[tamanho-1].num_matricula=matricula;
    ptr[tamanho-1].nota=num_nota;
    ptr[tamanho-1].disciplina=num_disciplina;
}

void exibir_todos(){
    printf("Todos elementos\n");
    for(int i=0;i<tamanho;i++){
        printf("Numero de matricula: %d\n",ptr[i].num_matricula);
        printf("Nota: %d\n",ptr[i].nota);
        printf("Codigo da disciplina: %d\n",ptr[i].disciplina);
        printf("\n");
    }
    printf("\n");
}

void exibir(int num_disciplina){
    for(int i=0;i<tamanho;i++){
        if(num_disciplina==ptr[i].disciplina){
            printf("Matricula: %d\n",ptr[i].num_matricula);
            printf("Nota: %d\n",ptr[i].nota);
        }
    }
    printf("\n");
}

void remover(int matricula){
    int cont=0;
    for(int i=0;i<tamanho;i++){
        if(ptr[i].num_matricula==matricula){
            cont++;
            for(int j=i;j<tamanho;j++){
            ptr[j].num_matricula=ptr[j+1].num_matricula;
            ptr[j].nota=ptr[j+1].nota;
            ptr[j].disciplina=ptr[j+1].disciplina;
            }
            i--;
        }
    }
    tamanho=tamanho-cont;
    ptr=realloc(ptr,tamanho*sizeof(Cadastro));

}

int main(){
    inserir(1,6,1);
    exibir_todos();
    inserir(2,7,2);
    exibir_todos();
    inserir(4,8,1);
    exibir_todos();
    inserir(4,9,3);
    exibir_todos();
    inserir(5,10,1);
    exibir_todos();
    inserir(2,11,2);
    exibir_todos();
    inserir(4,12,2);
    exibir_todos();
    exibir(1);
    exibir(2);
    remover(4);
    exibir_todos();
    remover(1);
    exibir_todos();
    return 0;
}
