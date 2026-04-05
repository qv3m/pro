#include<stdio.h>

int main(){
    int x = 50, y = 50;
    printf("x가 y오ㅘ 같은가? %d\n", x == y);
    printf("x가 y와 다른가? %d\n", x != y);
    printf("x가 y보다 큰가? %d\n", x > y);
    printf("x가 y 보다 작은가? %d\n", x < y);
    printf("x에 y을 넣으면? %d\n", (x = y)); 
    return 0;

}