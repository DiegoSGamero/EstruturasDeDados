--> Definição

Uma lista encadeada é uma estrutura de dados composta por nós (ou células), onde cada nó contém um valor e um ponteiro para o próximo nó da lista. Diferentemente de arrays, onde os elementos estão em posições contíguas na memória - Um vetor (array) guarda os dados em posições de memória seguidas, ou seja, contíguas -, os nós de uma lista encadeada podem estar espalhados pela memória, sendo conectados por ponteiros.

celula *lst; -- declarando um lst que é um ponteiro para uma struct celula. lst->seg acessa o campo seg (ou seja, o próximo) da célula que lst aponta.

definição de uma célula/nó:

typedef struct celula {
    int conteudo;    -- valor/conteudo do nó, inteiro no exemplo
    struct celula *prox;    -- ponteiro para o prox nó. Aqui estamos dizendo: "o tipo do dado que esse campo guarda é struct celula", é onde fica o endereço da prox celula
};

O typedef define um tipo célula que poderá ser chamado depois, seria como uma classe? Não tem classes em C pq n é orientada, mas é um novo tipo, uma estrutura de dados composta, um paralelo de classe
Poderia usar struct para definir uma classe, serve para agrupar vários dados em um mesmo tipo.

O ponteiro é outra célula? Ele não é a célula em si, mas um ponteiro que leva até ela.
Um ponteiro é uma variável especial que guarda um endereço de memória — neste caso, o endereço de outra célula. O nome dessa variável é prox (abreviação de próximo). É o que permite encadear as células apontando umas para as outras.

Por que o ponteiro é declarado igual a célula com struct celula?
O ponteiro é declarado com struct celula * porque ele aponta para um objeto do tipo struct celula.

celula a, b; -- a e b são células declaradas (tem conteudo e ponteiro)
a.conteudo = 1; -- declaração dos conteudos
b.conteudo = 2;

a.prox = &b; -- aponta para b, &b é o endereço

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

Se você acessa p->prox, está indo para o valor dentro de a.prox, que é 0x200 → que leva à célula b.

O ponteiro segue a "trilha" dos endereços, como se fossem placas dizendo “a próxima célula está ali!”

Listas encadeadas têm natureza recursiva ja que sua definição se refere a si mesma:
 O endereço de uma lista encadeada é o endereço de sua primeira célula.
 Se p é o endereço de uma lista, podemos dizer, simplesmente, p é uma lista
 e considere a lista p . Reciprocamente, a expressão p é uma lista deve ser
 interpretada como p é o endereço da primeira célula de uma lista.
 A seguinte observação coloca em evidência a natureza recursiva das listas
 encadeadas: para toda lista encadeada p
 1. p é NULL ou
 2. p->seg é uma lista encadeada.

 imprimir uma lista do começo ao fim usando recursão:
 void imprimir(celula *p) {
    if (p == NULL) return;
    printf("%d ", p->conteudo);
    imprimir(p->seg);
}

Endereços
 Por exemplo, 0x100 significa endereço 256 em decimal, e 0x200 é o 512.

--> Listas com e sem cabeça


------- Com cabeça

Na lista com cabeça, a primeira célula serve apenas para marcar o início da lista e portanto o seu conteúdo é
 irrelevante. Se lst é o endereço da  cabeça então lst->seg (Acesse o campo seg da estrutura para a qual o ponteiro lst aponta) vale NULL se e somente se a lista está vazia - o que nao quer dizer que n tenha nada ali, ja que tem a cabeça, uma célular sem conteúdo.

 Para criar uma lista vazia deste tipo com cabeça, basta dizer:
  célula c, *lst;                ou          célula *lst;
  c.seg = NULL;                              lst = malloc (sizeof (célula));
  lst = &c;                                  lst->seg = NULL;



 lst->seg = NULL;


 Na lista sem cabeça, o conteúdo da primeira célula é tão relevante quanto
 o das demais. A lista está vazia se não tem célula alguma. Para criar uma lista
 vazia lst basta dizer
 célula *lst;
 lst = NULL;

-- Função buscar

Esta função recebe um inteiro x e uma lista encadeada lst com cabeça - um ponteiro que aponta p essa cabeça. Devolve o endereço de uma célula que contém x
 ou devolve NULL se tal célula não existe.

 célula *Busca (int x, célula *lst) {
    célula *p;                                  // declaração de ponteiro auxiliar
    p = lst->seg;                               // aponta p para o mesmo endereço que o da cabeça
    while (p != NULL && p->conteúdo != x)       // loop que vai parar quando p apontar para a célula de conteúdo x
        p = p->seg;                             // vai avançando - estilo i++
    return p;                                   // retorna o endereço onde está x
 }

Na iteração, devemos sempre utilizar a condição de null, pois se ele verificar o conteúdo primeiro e for vazio, não vai conseguir acessar nada, dando o erro segfault.

versão recursiva

célula *BuscaR (int x, célula *lst) {
    if (lst->seg == NULL)
    return NULL;
    if (lst->seg->conteúdo == x)
    return lst->seg;
    return BuscaR (x, lst->seg);
}


-- 25/05

Remoção em árvore 
Acredito que isso seja na remoção da raiz - Para localizar um novo pai, alguem que vai subir para a raiz, deve-se escolher primeiro se irá para direita ou esquerda e segue esse caminho trocando/empurrando pai e filho, por exemplo, se seguiu pela esquerda, a partir do próximo nó - primeiro filho -, vc vai seguir para a direira até encontrar alguem que não tenha um filho a direita e esse nó sera o cara a ser a nova raiz, já que vc procurou pela esquerda e a raiz ja tem um braço direito que n deve ser substituido.