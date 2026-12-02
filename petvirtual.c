#include <stdio.h>
#include <locale.h>

struct pet {
    char nome[50];
    int indicadores[3];
    int historico[7][3];
    int dias;
};

// aqui criei prototipos das funcoes pra avisar que as funcoes existem antes de serem escritas

void exibirMenu(void);
void mostrarStatus(struct pet gato);
int lerOpcao(void);
float calcularMedia(int indicadores[], int tamanho);//vetores
void mostrarHistorico(int historico[7][3], int dias); //matrizes
int verificarBemEstar(struct pet gato);

void alimentar(struct pet *gato);
void dormir(struct pet *gato);
void brincar(struct pet *gato);
void passarDia(struct pet *gato);
void registrarDia(struct pet *gato);
void limitarIndicadores(struct pet *gato);


// void sem parametro

void exibirMenu(void) {

    printf("\n========== MENU ==========\n");
    printf("1 - Alimentar\n");
    printf("2 - Dormir\n");
    printf("3 - Brincar\n");
    printf("4 - Ver status\n");
    printf("5 - Passar dia\n");
    printf("6 - Ver historico\n");
    printf("7 - Sair\n");
    printf("==========================\n");

}


// void com parametro

void mostrarStatus(struct pet gato) {

    int estado;

    printf("\n======= Status do gato =======\n");

    //nesses prints os [0], [1] e [2] representam uma "tabela" da fome, energia e humor, nesse caso usando os vetores e matrizes.
    printf("Nome: %s\n", gato.nome);
    printf("Fome: %d/100\n", gato.indicadores[0]);
    printf("Energia: %d/100\n", gato.indicadores[1]);
    printf("Humor: %d/100\n", gato.indicadores[2]);
    printf("Dias vividos: %d\n", gato.dias);

    printf("Media de bem-estar: %.1f\n", calcularMedia(gato.indicadores, 3));

    estado = verificarBemEstar(gato); // mostrar a media de estado do gato

    if(estado == 0) {
        printf("Estado: Critico!\n");
    }
    else if(estado == 1) {
        printf("Estado: Precisa de atencao!\n");
    }
    else if(estado == 2) {
        printf("Estado: Muito feliz e saudavel!\n");
    }
    else {
        printf("Estado: Tudo normal!\n");
    }

    printf("==============================\n");

}


// 3 - INT SEM PARAMETROS

int lerOpcao(void) {

    int opcao;

    printf("Escolha uma opcao: ");
    scanf("%d", &opcao);
    getchar();

    return opcao;

}


// 4 - FLOAT COM PARAMETROS

float calcularMedia(int indicadores[], int tamanho) {

    int i;
    float soma = 0;

    // O for percorre as tres posicoes do vetor.
    // O i representa a posicao atual.

    for(i = 0; i < tamanho; i++) { // i++ = i = i + 1

        // A fome e invertida porque quanto menor, menos fome o gato tem

        if(i == 0) {
            soma = soma + (100 - indicadores[i]);
        }
        else {
            soma = soma + indicadores[i];
        }

    }

    return soma / tamanho;

}


// void com matriz

void mostrarHistorico(int historico[7][3], int dias) {

    //variaveis pra ter algo pra poder identificar aqui, no mesmo caso do "j" em outro void, e basicamente isso
    int i;
    int quantidade;

    quantidade = dias;

    if(dias == 0) {
        printf("\nNenhum dia registrado ainda!\n");
    }
    else {

        if(quantidade > 7) {
            quantidade = 7;
        }

        printf("\n======= HISTORICO =======\n");

        // O i percorre as linhas da matriz,
        // ou seja, os dias registrados.

        for(i = 0; i < quantidade; i++) {

            //esses prints representam os indicadores atualizando com a soma dos dias - quantidade + 1 indicador
            printf("\nDia: %d\n", dias - quantidade + i + 1);
            printf("Fome: %d\n", historico[i][0]);
            printf("Energia: %d\n", historico[i][1]);
            printf("Humor: %d\n", historico[i][2]);

        }

        printf("=========================\n");

    }

}


//  int com struct

int verificarBemEstar(struct pet gato) {

    int estado = 3;

    // aqui indica os estados de humor do gato
    if(gato.indicadores[0] >= 100) {
        estado = 0;
    }
    else if(gato.indicadores[1] <= 0) {
        estado = 0;
    }
    else if(gato.indicadores[2] <= 0) {
        estado = 0;
    }
    else if(gato.indicadores[0] >= 80) {
        estado = 1;
    }
    else if(gato.indicadores[1] <= 20) {
        estado = 1;
    }
    else if(gato.indicadores[2] <= 20) {
        estado = 1;
    }
    else if(gato.indicadores[0] <= 30) {
        if(gato.indicadores[1] >= 70) {
            if(gato.indicadores[2] >= 70) {
                estado = 2;
            }
        }
    }

    return estado;

}



void alimentar(struct pet *gato) {

    printf("\n%s recebeu comida!\n", gato->nome);

    // aqui impede que a fome fique abaixo de 0.
    gato->indicadores[0] = gato->indicadores[0] - 25;

    limitarIndicadores(gato);

    printf("A fome diminuiu!\n");

}


void dormir(struct pet *gato) {

    printf("\n%s foi dormir!\n", gato->nome);

    gato->indicadores[1] = gato->indicadores[1] + 30;

    limitarIndicadores(gato);

    printf("A energia foi recuperada!\n");

}

void brincar(struct pet *gato) {

    printf("\nVoce brincou com %s!\n", gato->nome);

    gato->indicadores[2] = gato->indicadores[2] + 20;
    gato->indicadores[1] = gato->indicadores[1] - 15;
    gato->indicadores[0] = gato->indicadores[0] - 5;

    limitarIndicadores(gato);

    printf("O humor melhorou, mas ele gastou energia!\n");

}


// PASSAR DIA

void passarDia(struct pet *gato) {

    printf("\nUm dia se passou!\n");

    gato->indicadores[0] = gato->indicadores[0] + 15;
    gato->indicadores[1] = gato->indicadores[1] - 10;
    gato->indicadores[2] = gato->indicadores[2] - 5;

    limitarIndicadores(gato);

    registrarDia(gato);

    printf("Os indicadores foram atualizados!\n");

}


// REGISTRAR HISTORICO

void registrarDia(struct pet *gato) {

    int i;
    int j;
    int linha;

    if(gato->dias < 7) {
        linha = gato->dias;
    }
    else {

        // O i percorre as linhas da matriz.
        // O j percorre as colunas da matriz.

        for(i = 0; i < 6; i++) {

            for(j = 0; j < 3; j++) {

                gato->historico[i][j] = gato->historico[i + 1][j];

            }

        }

        linha = 6;
    }

    // O j percorre as tres posicoes do vetor e copia os indicadores para a matriz

    for(j = 0; j < 3; j++) {

        gato->historico[linha][j] = gato->indicadores[j];

    }

    gato->dias++;

}


// limitar os indicadores do gato em 100

void limitarIndicadores(struct pet *gato) {

    int i;

    // Percorre as tres posicoes do vetor.

    for(i = 0; i < 3; i++) {

        if(gato->indicadores[i] > 100) {
            gato->indicadores[i] = 100;
        }

        if(gato->indicadores[i] < 0) {
            gato->indicadores[i] = 0;
        }

    }

}


// função principal

int main() {

    setlocale(LC_ALL, "Portuguese");

    struct pet gato;
    int opcao;

    // valores iniciais dos indicadores dol gato

    gato.indicadores[0] = 50;
    gato.indicadores[1] = 100;
    gato.indicadores[2] = 100;

    gato.dias = 0;

    printf("\n");
    printf("       /\\_/\\\n");
    printf("      ( o.o )\n");
    printf("       > ^ <\n");
    printf("\n");
    printf("   =====================\n");
    printf("       PET VIRTUAL\n");
    printf("   =====================\n");

    printf("\nEscolha um nome para seu gato: ");
    scanf("%49s", gato.nome);
    getchar();

    printf("\n Ola! Cuide bem do seu gatinho!\n", gato.nome);

    // menu

    while(1) {

        exibirMenu();
        opcao = lerOpcao();

        switch(opcao) {

            case 1:
                alimentar(&gato);
                break;

            case 2:
                dormir(&gato);
                break;

            case 3:
                brincar(&gato);
                break;

            case 4:
                mostrarStatus(gato);
                break;

            case 5:
                passarDia(&gato);
                break;

            case 6:
                mostrarHistorico(gato.historico, gato.dias);
                break;

            case 7:
                printf("\nAte logo! Cuide bem do seu gato!\n");
                return 0;

            default:
                printf("\nOpcao invalida!\n");
                break;
        }

    }
    return 0;
}
