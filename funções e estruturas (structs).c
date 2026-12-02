#include <stdio.h>
#include <locale.h>

struct Aluno {
    char nome[50];
};

void cadastrar(struct Aluno *a) {
    printf("Digite o nome do aluno: ");
    fgets(a->nome, sizeof(a->nome), stdin);
    printf("O nome inserido foi: %s\n", a.nome);
}

int main() {
    struct Aluno aluno1;
    cadastrar(&aluno1);
    return 0;
}



