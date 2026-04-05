#include<stdio.h>

void print(int count){
    if(count == 0){
        return 0;
    } else {
        printf("문자열을 출력합니다.\n");
        print(count - 1);
    }
}

int main(void){

    int number;
    printf("문자열을 몇개 출력할요?");
    scanf("%d", &number);
    print(number);
    return 0;
}