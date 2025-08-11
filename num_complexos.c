#include <stdio.h>  // Biblioteca padrão para entrada/saída (printf, scanf)

// Função para somar dois números complexos
// Parâmetros: a=parte real do 1º número, b=parte imaginária do 1º número
//            c=parte real do 2º número, d=parte imaginária do 2º número
void soma(int a , int b , int c , int d )
{
    // Soma de números complexos: (a+bi) + (c+di) = (a+c) + (b+d)i
    
    // Calcula a parte real do resultado (soma das partes reais)
    int soma_real = ( a + c ) ;
    
    // Calcula a parte imaginária do resultado (soma das partes imaginárias)
    int soma_imaginaria = (b + d) ; 
    
    // Exibe o resultado no formato "parte_real + parte_imaginária i"
    printf("%d + %di\n",soma_real,soma_imaginaria);
}

// Função para multiplicar dois números complexos
// Parâmetros: a=parte real do 1º número, b=parte imaginária do 1º número
//            c=parte real do 2º número, d=parte imaginária do 2º número
void multiplicacao(int a , int b , int c , int d )
{
    // Multiplicação de números complexos: (a+bi) × (c+di) = (ac-bd) + (ad+bc)i
    
    // Calcula a parte real: (a×c) - (b×d)
    // Nota: há um erro de digitação na variável (multiplicao_real ao invés de multiplicacao_real)
    int multiplicao_real = ( (a*c) - (b*d) ) ;
    
    // Calcula a parte imaginária: (a×d) + (b×c)
    int multiplicacao_imaginaria = ((a*d)+(b*c)) ;
    
    // Exibe o resultado no formato "parte_real + parte_imaginária i"
    printf("%d + %di\n",multiplicao_real,multiplicacao_imaginaria);
}

// Função principal do programa
int main()
{
    // Declaração das variáveis para armazenar os componentes dos números complexos
    int parte_real1;        // Parte real do primeiro número complexo
    int parte_real2;        // Parte real do segundo número complexo
    int parte_imaginaria1;  // Parte imaginária do primeiro número complexo
    int parte_imaginaria2;  // Parte imaginária do segundo número complexo
    char operador;          // Operador matemático (+ ou *)
    
    // Lê os dados de entrada do usuário
    // Formato esperado: parte_real1 parte_imaginaria1 operador parte_real2 parte_imaginaria2
    // Exemplo de entrada: 3 4 + 2 5 (representa (3+4i) + (2+5i))
    scanf("%d %d %c %d %d",&parte_real1,&parte_imaginaria1,&operador,&parte_real2,&parte_imaginaria2);

    // Verifica qual operação foi solicitada
    if ( operador == '+')  // Se o operador for soma
    {
        // Chama a função soma passando as partes dos dois números complexos
        soma(parte_real1, parte_imaginaria1, parte_real2, parte_imaginaria2);
    }
    else if ( operador == '*')  // Se o operador for multiplicação
    {
        // Chama a função multiplicacao passando as partes dos dois números complexos
        multiplicacao(parte_real1, parte_imaginaria1, parte_real2, parte_imaginaria2);
    }
    
    // Nota: O programa não trata casos onde o operador não é '+' nem '*'
    // Também não há return 0; no final (opcional em C99 e posteriores)
    
    return 0;  // Indica que o programa terminou com sucesso

}