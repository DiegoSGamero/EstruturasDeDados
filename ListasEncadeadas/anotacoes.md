Uma lista encadeada é uma estrutura de dados composta por nós (ou células), onde cada nó contém um valor e um ponteiro para o próximo nó da lista. Diferentemente de arrays, onde os elementos estão em posições contíguas na memória - Um vetor (array) guarda os dados em posições de memória seguidas, ou seja, contíguas -, os nós de uma lista encadeada podem estar espalhados pela memória, sendo conectados por ponteiros.

definição de uma célula/nó:

typedef struct celulaDoDiego {
    int conteudo;    -- valor/conteudo do nó, inteiro no exemplo
    struct celula *proxDoDiego;    -- ponteiro para o prox nó. Aqui estamos dizendo: "o tipo do dado que esse campo guarda é struct celula"
};

O typedef define um tipo célula que podrá ser chamado depois, seria como uma classe? Não tem classes em C pq n é orientada, mas é um novo tipo, uma estrutura de dados composta, um paralelo de classe
Poderia usar struct para definir uma classe, serve para agrupar vários dados em um mesmo tipo.

O ponteiro é outra célula? Ele não é a célula em si, mas um ponteiro que leva até ela.
Um ponteiro é uma variável especial que guarda um endereço de memória — neste caso, o endereço de outra célula. O nome dessa variável é prox (abreviação de próximo). É o que permite encadear as células apontando umas para as outras.

Por que o ponteiro é declarado igual a célula com struct celula?
O ponteiro é declarado com struct celula * porque ele aponta para um objeto do tipo struct celula.

celula a, b; -- a e b são células (tem conteudo e prox)
a.conteudo = 1; -- declaração dos conteudos
b.conteudo = 2;

a.prox = &b; -- aponta para b

printf("%d\n", a.prox->conteudo);  // imprime 2

typedef struct celulaDoDiego {
    int conteudo;
    struct celulaDoDiego *proxDoDiego;
}celulaDoDiego;

celulaDoDiego *p;
celulaDoDiego a;
celulaDoDiego *p = &a;

p->conteúdo aponta para o conteudo da celulaDoDiego a
p->proxDoDiego acessa o campo proxDoDiego da célula apontada por p, a