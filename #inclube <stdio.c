#inclube <stdio.h>

int main() {
    int categoria;
    printf("Digite a categoria do livro (1 - 5):");
    scanf("%d", &categoria);

    //Estrutura de decisão com switch
    switch(categoria) {
        case 1:
        printf("categoria: ficção\n");
        break;
        case 2:
        printf("categoria:não-ficção\n");
        break;
        case 3:
        printf("categoria: biografia\n");
        break;
        case 4 :
        printf("categoria: tecnologia\n");
        break;
        case 5:
        printf("categoria: arte\n");
        break;
        default:
        printf("categoria inválida\n");
    }

    //Loop for para listar livros de uma categoria

printf("Listando livros da categoria %d:\n", categoria);
for (int i = 1, i <=10; 1++){
    printf("livro %d da categoria %d\n",i categoria);
}

return 0;
}
