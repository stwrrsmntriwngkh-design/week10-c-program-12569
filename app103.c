#include<stdio.h>
#include "windows.h"

int main(){
    SetConsoleOutputCP(65001);
    int count = 12, n;
    printf("ป้อนสูตคูณแม่ที่ต้องการ");
    scanf("%d", &n);

    printf("สูตรคูณแม่:%d\n", n);
    for (int i = 1; i <= count; i++){
        printf("%d x %d = %d\n", n, i, i *n);
    }
    
    return 0;
}