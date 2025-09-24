#include <stdio.h>

int main(){
    /*váriaveis estabelecidas para a primeira e segunda carta de forma simples*/
    char/*variável para caractere único*/ estado;
    char/*variável para caractere único utilizando um array/string para estender a quantidade de caracteres*/ codigo[20];
    char cidade[50];
    int/*variável para valores simples e não decimais*/ população;
    int turistico;
    float/*variável apra valores decimais, que varião*/ area;
    float pib;

    char estado2;
    char codigo2[20];
    char cidade2[50];
    int população2;
    int turistico2;
    float area2;
    float pib2;

    printf/*Serve para imprimir textos e valores na tela*/("Informe a letra do estado: ");
    scanf/*Função usada para ler dados inseridos pelo usuário no console*/("%c", &estado);/*%c especificador de formato para um char de um unico caractere*/
    
    printf("Informe o código da carta: ");
    scanf("%s", codigo);/*%s especificador de formato para string varios caracteres*/

    getchar/*Utilizei ele aqui para pausar o programa para que seja possível inserir a próxima informação sem erros*/();

    printf("Informeo nome da cidade: ");
    fgets/*Tem a mesma funcionalidade do scanf mas este lê os espaços o que o scanf não faz, tornando possível escrever o nome da cidade São Paulo por exemplo*/(cidade, sizeof(cidade), stdin);

    printf("Informe a população da cidade: ");
    scanf("%d", &população);/*%d especificador de formato para um numero inteiro*/

    printf("Insira a área da cidade: ");
    scanf("%f", &area);/*%f especificador de formato para um numero decimal*/

    printf("Informe o PIB da cidade: ");
    scanf("%f", &pib);

    printf("Informe o número de pontos turísticos da cidade: ");
    scanf("%d", &turistico);


    printf("Carta 1 \n");

    printf("Estado: %c\n", estado);
    printf("Código da Carta: %s\n", codigo);
    printf("Nome da Cidade: %s", cidade);
    printf("População da Cidade: %d mil\n", população);
    printf("Área da Cidade: %.2f km2\n", area);
    printf("PIB da Cidade: %.2f bilhões de reais\n", pib);
    printf("Número de Pontos Turísticos: %d\n", turistico);

    getchar();

    printf("Informe a letra do estado: ");
    scanf("%c", &estado2);
    
    printf("Informe o código da carta: ");
    scanf("%s", codigo2);

    getchar();

    printf("Informeo nome da cidade: ");
    fgets(cidade2, sizeof(cidade2), stdin);

    printf("Informe a população da cidade: ");
    scanf("%d", &/*Usado para saber onde armazenar a informação que o usuario digitou, usado apenas em váriaveis simples*/população2);

    printf("Insira a área da cidade: ");
    scanf("%f", &area2);

    printf("Informe o PIB da cidade: ");
    scanf("%f", &pib2);

    printf("Informe o número de pontos turísticos da cidade: ");
    scanf("%d", &turistico2);

    printf("Carta 2 \n");

    printf("Estado: %c\n", estado2);
    printf("Código da Carta: %s\n", codigo2);
    printf("Nome da Cidade: %s", cidade2);
    printf("População da Cidade: %d mil\n", população2);
    printf("Área da Cidade: %.2f km2\n", area2);
    printf("PIB da Cidade: %.2f bilhões de reais\n", pib2);
    printf("Número de Pontos Turísticos: %d\n", turistico2);
}