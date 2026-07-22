#include<stdio.h>
#include "windows.h"

int main(){
    SetConsoleOutputCP(65001);
    int n;
    float score, sum = 0.0;
    printf("จำนวนนักเรียน: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        printf("คนที่ %d คะแนน: ", i);
        scanf("%d", &n);
        sum += score;
    }
    printf("คะแนนเฉลี่ย = %.2f\n", sum / n);
    return 0;
}