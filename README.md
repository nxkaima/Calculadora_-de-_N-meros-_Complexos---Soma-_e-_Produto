🧮 Calculadora de Números Complexos

📋 Descrição do Projeto

Este projeto implementa uma calculadora especializada em operações matemáticas com números complexos, desenvolvida em linguagem C. A aplicação permite realizar soma e multiplicação entre dois números complexos, demonstrando o domínio de conceitos matemáticos avançados e estruturação de código modular.

🎯 Objetivos e Funcionalidades

Objetivo Principal

Desenvolver uma ferramenta computacional capaz de processar operações matemáticas com números complexos, aplicando as fórmulas matemáticas corretas e apresentando resultados de forma clara e organizada.

Funcionalidades 

- Soma de números complexos: Implementa a fórmula (a+bi) + (c+di) = (a+c) + (b+d)i

- Multiplicação de números complexos: Aplica a fórmula (a+bi) × (c+di) = (ac-bd) + (ad+bc)i

- Interface de entrada intuitiva: Aceita entrada no formato padronizado

- Saída formatada: Apresenta resultados na notação matemática padrão

🔧 Arquitetura e Estrutura do Código

Modularização
O código foi estruturado seguindo princípios de programação modular:

- Função soma(): Módulo dedicado exclusivamente ao cálculo de adição

- Função multiplicacao(): Módulo especializado em operações de multiplicação

- Função main(): Controlador principal que gerencia entrada, processamento e fluxo


Fluxo de Execução

1. Captura de Dados: Leitura estruturada dos componentes dos números complexos

2. Análise de Operação: Identificação do operador matemático solicitado

3. Processamento: Execução da operação correspondente através das funções especializadas

4. Apresentação: Exibição do resultado em formato matematicamente correto


💡 Lógica Matemática Implementada

Representação de Números Complexos
Cada número complexo é representado por duas componentes:

- Parte Real: Componente numérica tradicional

- Parte Imaginária: Coeficiente da unidade imaginária (i)


Algoritmos Matemáticos
Soma de Números Complexos:

(a + bi) + (c + di) = (a + c) + (b + d)i

- Soma-se as partes reais separadamente

- Soma-se as partes imaginárias separadamente


Multiplicação de Números Complexos:

(a + bi) × (c + di) = (ac - bd) + (ad + bc)i

- Parte real: produto das reais menos produto das imaginárias
  
- Parte imaginária: soma cruzada dos produtos

🛠️ Tecnologias e Recursos Utilizados

Linguagem: C# 

Biblioteca: stdio.h para operações de entrada/saída

Paradigma: Programação procedural

Estruturas: Funções modulares, variáveis locais, estruturas condicionais


📊 Exemplo de Uso

Entrada do Sistema


3 4 + 2 5

Representa: (3+4i) + (2+5i)

Processamento Interno


Primeira número: 3 + 4i

Operação: Soma

Segunda número: 2 + 5i

Cálculo: (3+2) + (4+5)i = 5 + 9i


Saída do Sistema

5 + 9i

🎓 Competências Técnicas Demonstradas

Programação

- Estruturação modular: Separação lógica de responsabilidades
- Manipulação de tipos de dados: Integração entre inteiros e caracteres
- Controle de fluxo: Implementação de estruturas condicionais
- Entrada/saída formatada: Uso avançado de scanf e printf

Matemática Aplicada

- Álgebra complexa: Domínio das operações fundamentais
- Implementação de fórmulas: Tradução de conceitos matemáticos para código
- Validação de resultados: Aplicação correta das propriedades matemáticas

Engenharia de Software

- Código limpo: Nomenclatura descritiva e estrutura organizada
- Modularidade: Funções especializadas e reutilizáveis
- Manutenibilidade: Código estruturado para facilitar modificações futuras
