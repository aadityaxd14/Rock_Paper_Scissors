#include<stdio.h>
#include<stdlib.h>
#include <time.h>
int main(){
    int user,comp;
    printf("1. Rock\n2. Paper\n3. Scissor\n");
    printf("Choose a number: ");
    scanf("%d",&user);
    srand(time(0));
    comp = rand();
    comp = (rand() % 3) + 1;


    if(user > 3 || user < 1){
        printf("Enter a valid number\n");
    }
    else if(user == 1){
        if(comp == 1){
            printf("Computer choose 'Rock'\n");
            printf("Tie\n");
        }
        else if(comp == 2){
            printf("Computer choose 'Paper'\n");
            printf("Computer wins\n");
        }
        else{
            printf("Computer choose 'Scissor'\n");
            printf("You win\n");
        }
    }
    else if(user == 2){
        if(comp == 1){
            printf("Computer choose 'Rock'\n");
            printf("You win\n");
        }
        else if(comp == 2){
            printf("Computer choose 'Paper'\n");
            printf("Tie\n");
        }
        else{
            printf("Computer choose 'Scissor'\n");
            printf("Computer wins\n");
        }
    }
    else{
        if(comp == 1){
            printf("Computer choose 'Rock'\n");
            printf("Computer wins\n");
        }
        else if(comp == 2){
            printf("Computer choose 'Paper'\n");
            printf("You win\n");
        }
        else{
            printf("Computer choose 'Scissor'\n");
            printf("Tie\n");
        }
    }

    return 0;
}