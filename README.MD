# Movimentação de Peças de Xadrez em C

Projeto desenvolvido para simular os movimentos de peças de xadrez utilizando estruturas de repetição em linguagem C.


## 📋 Sobre o Projeto

Este programa foi criado como parte de um desafio de programação que simula o movimento de peças específicas de xadrez através de código. O projeto demonstra a aplicação prática de estruturas de repetição (`for`, `while`, `do-while`) e recursividade para controlar o movimento das peças no tabuleiro.

## 🎯 Objetivos

- Aplicar estruturas de repetição simples para simular movimentos básicos de peças
- Implementar loops aninhados para movimentos complexos
- Utilizar recursividade para otimizar a lógica de movimentação
- Desenvolver pensamento computacional através de problemas práticos

## ♟️ Peças Implementadas

### Torre
Move-se em linha reta (horizontal ou vertical). O programa simula o movimento para a direita.

### Bispo
Move-se na diagonal. O programa simula o movimento diagonal para cima e à direita.

### Rainha
Move-se em todas as direções. O programa simula o movimento para a esquerda.

### Cavalo
Move-se em formato "L" (duas casas em uma direção e uma casa perpendicular). O programa simula o movimento de duas casas para cima e uma para a direita ou esquerda.

## 🚀 Como Executar

### Pré-requisitos
- Compilador C (GCC recomendado)
- Terminal/Console

### Compilação
```bash
gcc xadrez.c -o xadrez
```

### Execução
```bash
./xadrez
```

## 💡 Como Usar

O programa solicitará as seguintes informações:

1. **Número de casas para a Rainha se mover**
2. **Número de casas para a Torre se mover**
3. **Número de casas para o Bispo se mover**
4. **Direção do Cavalo** (1 para direita, 2 para esquerda)

O programa então exibirá no console a direção de cada movimento executado pelas peças.

## 🔧 Estrutura do Código

### Funções Principais

- `count()`: Função recursiva que controla o número de movimentos e imprime a direção
- `moveTower()`: Simula o movimento da Torre
- `moveBishop()`: Simula o movimento do Bispo
- `moveQueen()`: Simula o movimento da Rainha
- `moveHorse()`: Simula o movimento em "L" do Cavalo

### Técnicas Utilizadas

- **Recursividade**: Utilizada na função `count()` para simular loops de forma elegante
- **Loops While**: Aplicados no movimento do Cavalo
- **Estruturas de Controle**: `if-else` para determinar direções

## 📝 Exemplo de Saída

```
Quantas casas a rainha deve se mover?
8
Esquerda
Esquerda
Esquerda
Esquerda
Esquerda
Esquerda
Esquerda
Esquerda

Quantas casas a torre deve se mover?
5
Direita
Direita
Direita
Direita
Direita

Quantas casas o bispo deve se mover?
5
Cima, Direita
Cima, Direita
Cima, Direita
Cima, Direita
Cima, Direita

O cavalo deve se mover para a direita ou esquerda?
Digite 1 para direita 
Digite 2 para a esquerda
1
Cima
Cima
Direita
```

## 🎓 Conceitos Aprendidos

- Estruturas de repetição em C
- Recursividade
- Loops aninhados
- Controle de fluxo
- Modularização de código
- Manipulação de variáveis e condições

## 📚 Requisitos do Projeto

### Funcionais
- Entrada de dados via scanf
- Lógica específica de movimentação para cada peça
- Saída formatada no console
- Uso de recursividade para peças simples

### Não Funcionais
- Código eficiente e sem atrasos
- Documentação clara com comentários
- Código legível e bem organizado
- Uso de variáveis do tipo inteiro e string

## 🛠️ Melhorias Futuras

- Implementar validação de entrada do usuário
- Adicionar verificação de limites do tabuleiro
- Implementar movimentos de outras peças (Rei, Peão)
- Criar interface visual do tabuleiro
- Adicionar regras completas do xadrez

## 👨‍💻 Autor

### Abrahão Braga

 [![LinkedIn](https://img.shields.io/badge/LinkedIn-0077B5?style=for-the-badge&logo=linkedin&logoColor=white)](https://www.linkedin.com/in/abrahao-braga/)
[![GitHub](https://img.shields.io/badge/GitHub-100000?style=for-the-badge&logo=github&logoColor=white)](https://github.com/abrahaobraga10)

 Desenvolvido como projeto educacional para aprendizado da linguagem C.




## 📄 Licença

Este projeto é de código aberto e está disponível para fins educacionais.

---

⭐ Se este projeto foi útil para você, considere dar uma estrela no repositório!