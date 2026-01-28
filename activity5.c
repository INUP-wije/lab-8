#include <stdio.h>
#include <stdlib.h>

int compare(int a, int b);
int compare_absolute(int a, int b);
int max(int a, int b, int (*compare)(int, int));

int main(){

    int a, b;

    printf("\nEnter a: ");
    scanf("%d", &a);

    printf("Enter b: ");
    scanf("%d", &b);

    int simComMax = max(a, b, *compare);
    printf("\nSimple Comparison: max = %d\n", simComMax);

    int absoluteMax = max(a, b, *compare_absolute);
    printf("Absolute Comparison: max = %d\n\n", absoluteMax);

    return 0;
}

int compare(int a, int b){

    if (a > b){
            return 1;
    }else if (b > a){
            return -1;
    }else{
            return 0;
    }
}

int compare_absolute(int a, int b){

    if (abs(a) > abs(b)){
            return 1;
    }else if (abs(b) > abs(a)){
            return -1;
    } else{
    return 0;
    }
}

int max(int a, int b, int (*compare)(int, int)){

    if (compare(a, b) >= 0){
        return a;
    }else{
        return b;
    }
}
