# include <stdio.h>

int  count(int number, int squares, char* mensageMove) {

    if (number < squares){
        printf("%s\n", mensageMove);
        return count(number + 1, squares, mensageMove);
    }
    return number;

}

int moveHorse(int completeMovement, int horseDirection) {
   
    while (completeMovement--)
    {
        // for (int i = 0; i < 2; i++) {
        //     printf("Cima\n");
        // }
        count(0, 2, "Cima");
        if (horseDirection == 1) {
            printf("Direita\n");
        } else if (horseDirection == 2) {
            printf("Esquerda\n");
        }
    }
    
}

int moveTower( int squares) {
    count(0, squares, "Direita");

}

int moveBishop( int squares) {
    count(0, squares, "Cima, Direita");
}

int moveQueen( int squares) {
    count(0, squares, "Esquerda");

}

int main () {

    int queen, bishop, tower, horseDirection;

    printf("Quantas casas a rainha deve se mover?\n");
    scanf("%d",&queen);
    moveQueen(queen);

    printf("Quantas casas a torre deve se mover?\n");
    scanf("%d",&tower);
    moveTower(tower);

    printf("Quantas casas o bispo deve se mover?\n");
    scanf("%d",&bishop);
    moveBishop(bishop);

    printf("O cavalo deve se mover para a direita ou esquerda?\n");
    printf("Digite 1 para direita \n Digite 2 para a esquerda\n");
    scanf("%d",&horseDirection);
    moveHorse(1,horseDirection);

    return 0;
}