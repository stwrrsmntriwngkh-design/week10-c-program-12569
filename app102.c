#include<stdio.h>
#include "windows.h"

int main(){
    SetConsoleOutputCP(65001);
int number;

printf("ป้อนตัวเลข: ");
scanf("%d", &number);

//if(number%2 == 0){
//   printf("%d:เลขคู่", number);
//}else{
//   printf("%d:เลขคี่", number);
// }
number %2 == 0 ? printf("%d:เลขคู่\n, number") : printf("%d:เลขคี่\n, number");

return 0;
}