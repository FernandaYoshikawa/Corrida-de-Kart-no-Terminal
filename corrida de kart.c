#include <stdio.h>
#include <locale.h>

struct kart{
    char pilotos[50];
    char carros [70];
    int tempoVolta;
    int combustivel;
};

struct calculos{
    int combustivel;
    int voltas;
};

void limparBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void cadastrarpilotos(struct kart *corrida){
    printf("\nDigite o nome do piloto:");
    fgets(corrida->pilotos, 50, stdin);

    printf("\nDigite qual carro voce quer:");
    fgets(corrida->carros, 70, stdin);

    printf("\nDigite o tempo de voltas:");
    scanf("%d", corrida->tempoVolta);
    limparBuffer();

    printf("\nDigite o tanto de combustivel gastos:");
    scanf("%d", corrida->combustivel);
    limparBuffer();

}

void escolhaCarrinhos (struct kart *corrida){
    int opcaocarro;
    printf("carros", corrida->carros);
    printf("carros", corrida->carros);
    printf("carros", corrida->carros);
    printf("Digite o carro que você quer escolher: ");
    scanf("%d", &opcaocarro);
    printf("\nCarro escolhido!");

}

void continhas (struct calculos *continhas){
    float resultado;
    resultado= continhas->combustivel * continhas->voltas;
    printf ("Resultado: %f\n", resultado);

}

void voltasPiloto (struct kart *corrida){
    int i;
    float tempo[100];
    for(i = 0; i < corrida->voltas; i++){
            printf("\nDigite o tempo da volta %d:" i + 1);
            scanf("%f", &tempo[i]);
    }
}
    printf("\nTempos das voltas:\n");
    for(i = 0; i < corrida->voltas; i ++){
        printf("Volta %d: %.2f segundos\n", i + 1, tempo[i]);
    }

void pitStop(){
    int paradas;
    float tempoTotal;

    printf("\nQuantas vezes o piloto parou? ");
    scanf("%d", &paradas);

    printf("\nDigite o tempo total parado:");
    scanf"%f", &tempoTotal);

    printf("\nQuantidade de paradas: %d", paradas);
    printf("\nTempo total parado: %.2f segundos", tempoTotal);
}

int main() {
    setlocale(LC_ALL, "portuguese");
    int c, opcao;
    struct calculos *calculos;
    struct kart *corridas;
    while(1) {
        printf("--- MENU ---\n");
        printf("1 - Cadastro pilotos\n");
        printf("2 - Escolha dos carrinhosn");
        printf("3 - cocauculos\n");
        printf("4 - voltas do piloto");
        printf("5 - pit Stop");
        printf("\nEscolha: ");
        scanf("%d", &opcao);
        limparBuffer();

        switch (opcao) {
            case 1:
                cadastrarpilotos(&corridas);
                printf("Opcao 1 selecionada!\n");
                break;

            case 2:
                escolhaCarrinhos(&corridas);
                printf("Opcao 2 selecionada");
                break;

            case 3:
                continhas(&calculos);
                printf("Opcao 3 selecionada");
                break;

            case 4:
                voltasPiloto(&cauculos);
                printf("Opcao 4 selecionada");
                break;

            case 5:
                pitStop();
                printf("Opcao 5 selecionada")
                break;

            default:
                printf("Opcao invalida");
                break;
        }
            return 0;
        }

}



