#include <stdio.h>
#include <locale.h>

struct cadastro {
    int id;
    char nomeLoja[50];
    char endereco[50];
    int estoque;
    int funcionarios;
    char busca[50];
};

struct lojacompras {
    int quantidade;
    int valor;
};

void cadastro(struct cadastro *c) {
    printf("\n|========Cadastro de loja de roupas========|\n");
    printf("Digite um ID para a loja: ");
    scanf("%d", &c->id);
    getchar();
    printf("Nome da loja: ");
    fgets(c->nomeLoja, 50,  stdin);
    printf("Digite o endereco da loja: ");
    fgets(c->endereco, 50,  stdin);
    printf("Estoque de produtos: ");
    scanf("%d", &c->estoque);
    printf("Qtd de funcionarios: ");
    scanf("%d", &c->funcionarios);
}

void listar(struct cadastro *c) {
    struct cadastro1;
    printf("\n|=============Lista de Dados==============|");
    printf("\nID: %d", c->id);
    printf("Nome da Loja: %s", c->nomeLoja);
    printf("Endereço: %s", c->endereco);
    printf("Estoque: %d\n", c->estoque);
    printf("Número de funcionarios: %d\n", c->funcionarios);
    printf("|==========================================|\n");
}

void busca(struct cadastro *c) {
    int id;
    printf("\n|=============Lista de Busca==============|\n");
    printf("Digite um ID para busca: ");
    scanf("%d", &id);
    getchar();
    if (c->id == id) {
         printf("ID da loja encontrado!\n");
    }
    else {
        printf("ID da loja não encontrado!\n");
    printf("|========================================|\n");
    }
}

void calculo(struct lojacompras *l) {
    float valor;
    float quantidade;
    printf("|===========Comprar produto(s)===========|");
    printf("\nQuantidade dos produtos: ");
    scanf("%d", &l->quantidade);
    printf("Digite o valor do produto: ");
    scanf("%d", &l->valor);
    float resultado;
    resultado = l->quantidade * l->valor;
    printf("\nSua compra deu: %.2f", resultado);
}


int main () {
    setlocale(LC_ALL, "Portuguese");
    struct cadastro loja;
    struct lojacompras compras;
    int opcaoMenu;
    int cadastrado = 0;

    while(1) {
        printf("\n|========== MENU ==========|\n");
        printf("1 - Cadastrar Loja\n");
        printf("2 - Listar Dados da Loja\n");
        printf("3 - Buscar Dados\n");
        printf("4 - Comprar produto\n");
        printf("5 - Sair do programa\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcaoMenu);

        getchar();

        switch(opcaoMenu) {
            case 1:
                cadastro(&loja);
                cadastrado = 1;
                printf("\nLoja cadastrada com sucesso!\n");
                break;

            case 2:
                if(cadastrado == 1) {
                    listar(&loja);
                } else {
                    printf("\nInvalido! Nenhuma loja cadastrada ainda.\n");
                }
                break;

            case 3:
                if(cadastrado == 1) {
                    busca(&loja);
                } else {
                    printf("\nInvalido! Cadastre a loja antes de buscar.\n");
                }
                break;

            case 4:
                calculo(&compras);
                printf("\nCompra realizada com sucesso!\n");
                break;

            case 5:
                printf("\nSaindo do programa.\n");
                return 0;
            default:
                printf("\nOpcao invalida! \n");
                break;
        }
    }

    return 0;
}





