#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>
#include <conio.h>









typedef struct agenda {
int cod;
char nome[40];
int tel;
//int vazio; // VAZIO = 0 e DISPONÍVEL = 1
}agenda;







char nomee[20];
char nomec[20] = "Cantina Java";
char endereco[20] = "Rua Dom.Pedro";
int I = 231;
int a = 1226834002;
int cod1,cod2; //Nomeação de Variáveis inteiro
float valor,preco,preco2; //Nomeação de vairáreis real
int cc = 988889178;
char Linha[100];
char *result;
int i;
int opcao, qtd;
float ctotal;




int main() {
system("color 8B");
setlocale(LC_ALL, "Portuguese");
int op=0;
while(op!=7){
printf("************ Seja Bem Vindo a Cantina Java ************\n\n\n");
printf(">>> MENU <<<\n\n");
printf("1 - GRAVAR DADOS DA EMPRESA\n");
printf("2 - MOSTRAR DADOS DA EMPRESA\n");
printf("3 - CARDAPIO\n");
printf("4 - COMPRAR\n");
printf("5 - GRAVAR NOTA FISCAL\n");
printf("6 - MOSTRAR NOTA FISCAL\n");
printf("7 - SAIR\n\n");





printf("OPCAO: ");
scanf("%d", &op);
fflush(stdin);
switch(op){






case 1: {
FILE *arq;{
int result;
arq = fopen("Catina_Java_Dados.txt", "w");
if (arq == NULL) {
printf("\n Problemas na Abertura do arquivo....\n");
system("pause");
exit(1);
}
printf("\n\n....Arquivos da empresa GRAVADOS!......\n\n");
fprintf (arq, "Desenvolvido por: Gabriel Nazario, Gabriel Ribeiro e Eduardo\n\n");
fprintf(arq, "Nome da cantina: %s\n\n", nomec);
fprintf(arq, "Endereço: %s\n\n", endereco);
fprintf(arq, "Numero da casa: %d\n\n", I);
fprintf(arq, "Contato: %i\n\n",cc);
fprintf(arq, "CNPJ: %i\n\n",a);
fclose(arq);
}
system("pause");
system("cls");
break;
}





case 2: { //LISTAR
system("cls");
FILE *arq;
// Abre um arquivo TEXTO para LEITURA
arq = fopen("Catina_Java_Dados.txt", "rt");
if (arq == NULL) // Se houve erro na abertura
{
printf("Problemas na abertura do arquivo\n");
}
i = 1;
while (!feof(arq))
{
// Lê uma linha (inclusive com o '\n')
result = fgets(Linha, 100, arq); // o 'fgets' lê até 99 caracteres ou até o '\n'
if (result) // Se foi possível ler
printf(" : %s",Linha);
i++;
}
fclose(arq);
system("pause");
system("cls");
break;
}





case 3: {
system("cls");
printf("ITEM    PRODUTO            CÓDIGO    VALOR UNITÁRIO\n");
printf("1       CACHORRO-QUENTE    100       12,00\n");
printf("2       X-SALADA           101       10,00\n");
printf("3       X-BACON            102       15,00\n");
printf("4       MISTO              103 	     14,00\n");
printf("5 	SALADA 		   104       9,00\n");
printf("6 	ÁGUA 		   105       3,00\n");
printf("7       REFRIGERANTE       106       6,00\n");
system("pause");
system("cls");
break;
}





case 4: {


system("cls");
printf ("\n");
printf ("Informe seu nome: ");
scanf ("%s", &nomee);

printf("\n\n");
printf("ITEM    PRODUTO            CÓDIGO    VALOR UNITÁRIO\n");
printf("1       CACHORRO-QUENTE    100       12,00\n");
printf("2       X-SALADA           101       10,00\n");
printf("3       X-BACON            102       15,00\n");
printf("4       MISTO              103 	     14,00\n");
printf("5 	SALADA 		   104       9,00\n");
printf("6 	ÁGUA 		   105       3,00\n");
printf("7       REFRIGERANTE       106       6,00\n");

printf("\nEscolha um item: ");
scanf("%d", &opcao);
printf("\nQuantidade: ");
scanf("%d", &qtd);
if (opcao == 1){
ctotal=12*qtd;
printf("CACHORRO-QUENTE\n\n");
}
else{
if (opcao == 2){

ctotal=10*qtd;
printf("X-SALADA\n\n");
}
else{
if (opcao == 3){
ctotal=15*qtd;
printf("X-BACON\n\n");
}
else{
if (opcao == 4){
ctotal=14*qtd;
printf("MISTO\n\n");
}
else{
if (opcao == 5){
ctotal=9*qtd;
printf("SALADA\n\n");
}
else{
if (opcao == 6){
ctotal=3*qtd;
printf("ÁGUA\n\n");
}
else{
if (opcao == 7){
ctotal=6*qtd;
printf("REFRIGERANTE\n\n");
}
else{
printf ("Item Inexistente\n\n");
}
}
}
}
}
}
}


printf ("Custo total: %0.2f\n\n",ctotal);

system("pause");
system("cls");
break;
}



case 5: {
FILE *arq;{
int result;
arq = fopen("Catina_Java_Nota.txt", "w");
if (arq == NULL) {
printf("\n Problemas na Abertura do arquivo....\n");
system("pause");
exit(1);
}
printf("\n\n....Nota Fiscal GRAVADA!......\n\n");
fprintf(arq, "%s\n\n", nomec);
fprintf(arq, "%s\n\n", endereco);
fprintf(arq, "Numero da casa: %d\n\n", I);
fprintf(arq, "Contato: %i\n\n",cc);
fprintf(arq, "Nome: %s\n\n",nomee);
fprintf(arq, "Total: R$%3.2f\n\n",ctotal);
fclose(arq);
}
system("pause");
system("cls");
break;
}




case 6: {
	system("cls");
FILE *arq;
// Abre um arquivo TEXTO para LEITURA
arq = fopen("Catina_Java_Nota.txt", "rt");
if (arq == NULL) // Se houve erro na abertura
{
printf("Problemas na abertura do arquivo\n");
}
i = 1;
while (!feof(arq))
{
// Lê uma linha (inclusive com o '\n')
result = fgets(Linha, 100, arq); // o 'fgets' lê até 99 caracteres ou até o '\n'
if (result) // Se foi possível ler
printf(" : %s",Linha);
i++;
}
fclose(arq);
system("pause");
system("cls");
break;
}






case 7: {
printf("\n\n VOLTE SEMPRE!!");
printf("\n\n Creditos: Gabriel Nazario, Gabriel Ribeiro e Eduardo da Rocha");
break;
}






}
}
getch();
}
