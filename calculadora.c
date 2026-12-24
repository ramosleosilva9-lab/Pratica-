#include <stdio.h>

int main() {
    double a, b;
    char op;

    printf("Meu primeiro projeto em C - Calculadora\n");
    printf("Digite assim: 5 + 3\n> ");
    scanf("%lf %c %lf", &a, &op, &b);

    switch (op) {
        case '+': printf("Resultado: %.2f\n", a + b); break;
        case '-': printf("Resultado: %.2f\n", a - b); break;
        case '*': printf("Resultado: %.2f\n", a * b); break;
        case '/':
            if (b == 0) printf("Erro: divisao por zero\n");
            else printf("Resultado: %.2f\n", a / b);
            break;
        default: printf("Operacao invalida. Use + - * /\n");
    }

    return 0;
}
