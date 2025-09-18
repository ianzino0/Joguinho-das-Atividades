#include <stdio.h>
#include <string.h>

int main(){
    int opcaoprincipal, opcaosecundaria, repetir;

    do{
        printf("\n========== Jogo das Atividades ==========\n");
        printf("1 - Atividade de operacoes logicas.\n");
        printf("2 - Atividade de switch case.\n");
        printf("3 - Sair. \n");
        printf("=========================================\n");
        printf("Digite qual atividade voce deseja: ");
        scanf("%d", &opcaoprincipal);

        switch(opcaoprincipal){
            case 1: {
                do {
                    printf("\n////////// Operacoes logicas //////////\n");
                    printf("1 - Par ou Impar.\n");
                    printf("2 - Maioridade.\n");
                    printf("3 - Classificacao de Notas.\n");
                    printf("4 - Login Simples.\n");
                    printf("5 - Numero entre Intervalo.\n");
                    printf("6 - Multiplo de 3 e 5.\n");
                    printf("7 - Categoria de Voto.\n");
                    printf("8 - Acesso a Evento.\n");
                    printf("9 - Maior de Tres Numeros.\n");
                    printf("10 - Senha Forte.\n");
                    printf("0 - voltar ao menu principal.\n");
                    printf("=======================================\n");
                    printf("Digite qual atividade voce deseja: ");
                    scanf("%d", &opcaosecundaria);

                    if(opcaosecundaria == 0) break;

                    do {
                        switch(opcaosecundaria){
                            case 1: {
                                int numeropar;
                                printf("\n=== PAR OU IMPAR ===\n");
                                printf("Digite seu numero inteiro: ");
                                scanf("%d", &numeropar);
                                
                                if(numeropar % 2 == 0){
                                    printf("O numero %d e par.\n", numeropar);
                                } else {
                                    printf("O numero %d e impar.\n", numeropar);
                                }
                                break;
                            }
                            case 2: {
                                int idade;
                                printf("\n=== MAIORIDADE ===\n");
                                printf("Digite sua idade: ");
                                scanf("%d", &idade);
                                
                                if(idade >= 18){
                                    printf("Voce pode assistir o filme de kimetsu\n");
                                }else{
                                    printf("Voce nao pode assistir o filme de kimetsu\n");
                                }
                                break;
                            }
                            case 3: {
                                float notas;
                                printf("\n=== CLASSIFICACAO DE NOTAS ===\n");
                                printf("Digite sua nota: ");
                                scanf("%f", &notas);
                                
                                if(notas >= 7){
                                    printf("Aprovado\n");
                                }else if (notas > 4 && notas <= 6.9){
                                    printf("Foi para recuperacao\n");
                                }else{
                                    printf("Voce reprovou\n");
                                }   
                                break;
                            }
                            case 4: {
                                char login[256];
                                char senha[256];
                                
                                printf("\n=== LOGIN SIMPLES ===\n");
                                printf("Digite seu login: ");
                                getchar();
                                fgets(login, sizeof(login), stdin);
                                printf("Digite sua senha: ");
                                fgets(senha, sizeof(senha), stdin);

                                
                                login[strcspn(login, "\n")] = 0;
                                senha[strcspn(senha, "\n")] = 0;

                                if(strcmp(login, "admin123") == 0 && strcmp(senha, "admin123") == 0) {
                                    printf("Login realizado com sucesso!\n");
                                } else {
                                    printf("Login ou senha incorretos!\n");
                                }
                                break;
                            }
                            case 5: {
                                int numero;
                                printf("\n=== NUMERO ENTRE INTERVALO ===\n");
                                printf("Digite seu numero de 10 a 50: ");
                                scanf("%d", &numero);

                                if(numero >= 10 && numero <= 50){
                                    printf("Numero OK\n");
                                } else{
                                    printf("Numero nao faz parte do intervalo\n");
                                }
                                break;
                            }
                            case 6: {
                                int multiplos;
                                printf("\n=== MULTIPLO DE 3 E 5 ===\n");
                                printf("Digite seu numero: ");
                                scanf("%d", &multiplos);

                                if(multiplos % 3 == 0 && multiplos % 5 == 0){
                                    printf("Seu numero e multiplo de 3 e 5\n");
                                }else{
                                    printf("Nao e multiplo de 3 e 5\n");
                                }
                                break;
                            }
                            case 7: {
                                int voto;
                                printf("\n=== CATEGORIA DE VOTO ===\n");
                                printf("Digite sua idade: ");
                                scanf("%d", &voto);

                                if(voto < 16){
                                    printf("Voce nao pode votar\n");
                                }else if (voto == 16 || voto == 17 || voto > 70){
                                    printf("Voce pode votar se quiser (opcional)\n");
                                }else if(voto >= 18 && voto <= 70){
                                    printf("Voce DEVE votar (obrigatorio)\n");
                                }
                                break;
                            }
                            case 8: {
                                int idade;
                                int acompanhado = 0;

                                printf("\n=== ACESSO A EVENTO ===\n");
                                printf("Digite a idade da pessoa: ");
                                scanf("%d", &idade);

                                if (idade >= 18) {
                                    printf("Voce pode entrar\n");
                                } else {
                                    printf("Tu ta acompanhado de um adulto? (1 = sim, 0 = nao): ");
                                    scanf("%d", &acompanhado);

                                    if(acompanhado == 1){
                                        printf("Voce pode entrar\n");
                                    }else{
                                        printf("Crocodilo vai pra casa!!\n");
                                    }
                                }
                                break;
                            }
                            case 9: {
                                int A, B, C;

                                printf("\n=== MAIOR DE TRES NUMEROS ===\n");
                                printf("Digite tres numeros: ");
                                scanf("%d %d %d", &A, &B, &C);

                                if (A >= B && A >= C) {
                                    printf("O maior numero eh: %d\n", A);
                                } else if (B >= A && B >= C) {
                                    printf("O maior numero eh: %d\n", B);
                                } else {
                                    printf("O maior numero eh: %d\n", C);
                                }
                                break;
                            }
                            case 10: {
                                char senha[100];
                                
                                printf("\n=== SENHA FORTE ===\n");
                                printf("Digite sua senha: ");
                                scanf("%s", senha);
        
                                if (strlen(senha) >= 6 && strcmp(senha, "123456") != 0) {
                                    printf("Ebaa, voce criou uma senha forte.\n");
                                } else {
                                    printf("Nao foi possivel criar sua senha (muito fraca).\n");
                                }
                                break;
                            }
                            default:
                                printf("Opcao invalida!\n");
                                repetir = 0;
                                break;
                        }
                        
                        if(opcaosecundaria >= 1 && opcaosecundaria <= 10) {
                            printf("\n--- Deseja repetir esta atividade? ---\n");
                            printf("1 - Sim, repetir\n");
                            printf("0 - Nao, voltar ao menu de operacoes logicas\n");
                            printf("Sua escolha: ");
                            scanf("%d", &repetir);
                        } else {
                            repetir = 0;
                        }
                        
                    } while(repetir == 1);
                    
                } while(opcaosecundaria != 0);
                break;
            }
            case 2: {
                do {
                    printf("\n========== Switch Case ==========\n");
                    printf("1 - Dias da Semana.\n");
                    printf("2 - Em construcao\n");
                    printf("0 - Voltar ao menu principal.\n");
                    printf("=================================\n");
                    printf("Digite qual atividade voce deseja: ");
                    scanf("%d", &opcaosecundaria);

                    if(opcaosecundaria == 0) break;

                    do {
                        switch(opcaosecundaria) {
                            case 1: {
                                int dia;

                                printf("\n=== DIAS DA SEMANA ===\n");
                                printf("Digite um numero de 1 a 7: ");
                                scanf("%d", &dia);

                                switch(dia) {
                                    case 1:
                                        printf("Domingo\n");
                                        break;
                                    case 2:
                                        printf("Segunda-feira\n");
                                        break;
                                    case 3:
                                        printf("Terca-feira\n");
                                        break;
                                    case 4:
                                        printf("Quarta-feira\n");
                                        break;
                                    case 5:
                                        printf("Quinta-feira\n");
                                        break;
                                    case 6:
                                        printf("Sexta-feira\n");
                                        break;
                                    case 7:
                                        printf("Sabado\n");
                                        break;
                                    default:
                                        printf("ERRO: Por favor, digite um numero de 1 a 7.\n");
                                        break;
                                }
                                break;
                            }
                            case 2: {
                                printf("\n=== EM CONSTRUCAO ===\n");
                                printf("Opaaa, voce entrou numa area em construcao a suzana ainda nao passou outras atividades.\n");
                                break;
                            }
                            default:
                                printf("Opcao invalida!\n");
                                repetir = 0;
                                break;
                        }
                        
                        if(opcaosecundaria >= 1 && opcaosecundaria <= 2) {
                            printf("\n--- Deseja repetir esta atividade? ---\n");
                            printf("1 - Sim, repetir\n");
                            printf("0 - Nao, voltar ao menu de switch case\n");
                            printf("Sua escolha: ");
                            scanf("%d", &repetir);
                        } else {
                            repetir = 0;
                        }
                        
                    } while(repetir == 1);
                    
                } while(opcaosecundaria != 0);
                break;
            }
            case 3:
                printf("Saindo do jogo...\n");
                printf("Obrigado por jogar!\n");
                break;
            default:
                printf("Opcao invalida!\n");
                break;
        }
        
        if(opcaoprincipal != 3) {
            printf("\nPressione Enter para continuar...");
            getchar();
            getchar();
        }
        
    } while(opcaoprincipal != 3);
    
    return 0;
}