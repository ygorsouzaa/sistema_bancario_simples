#include <stdio.h>

int main(){

    //Criando variáveis

    int opcaoMenu; 
    float depositarValor, retirarSaldo; 
    float saldo = 0;

    //Apresentação

    printf("Banco Atlas \n");
    printf("Seja Bem-Vindo ao melhor banco da America do Sul \n");

    //Criando menu do programa

    do {
        printf("Menu Banco Atlas\n");
        printf("[1]. Depositar\n");
        printf("[2]. Sacar\n");
        printf("[3]. Consultar saldo\n");
        printf("[4]. Sair do programa\n");
        scanf("%d", &opcaoMenu);

        switch(opcaoMenu){
            
            case 1:
                printf("Escolha o valor que você deseja depositar: \n");
                scanf("%f", &depositarValor);
                saldo = depositarValor + saldo;
                printf("Seu saldo atual é de: %.2f\n", saldo);
                break;

            case 2: 
                printf("Escolha o valor que você deseja sacar");
                scanf("%f", &retirarSaldo);
                
                if(retirarSaldo > saldo){
                    printf("Você não pode sacar esse valor, seu saldo atual é de: %.2f\n", saldo);
                }else {
                    saldo = saldo - retirarSaldo; 
                    printf("Saque relizado com sucesso \n");
                    printf("Seu saldo atual é de: %.2f\n", saldo);
                }
                break;
            
            case 3: 
                printf("Seu saldo é de: %.2f\n", saldo);
                break;
            
            case 4:
                printf("Encerrando programa...");
                break;
            
            default:
                printf("Opção invalida");
                printf("Você está sendo redirecionado para o Menu principal...");

        }

    }while (opcaoMenu != 4);

    return 0;
}