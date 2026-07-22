#include<stdio.h>
#include "windows.h"
int main(){
    SetConsoleOutputCP(65001);
    int birthYear;
    int remainber;

    printf("ให้คุณป้อนปีเกิดของคุณ(AD: Anno Domini): ");
    scanf("%d", &birthYear);

    printf("ปีเกิดของคุณคือ: %d", birthYear);
    switch (remainber){
        case 0:printf("ปีเกดิของคุณคือปีวอค\n");break;
        case 1:printf("ปีเกดิของคุณคือปีระกา\n");break;
        case 2:printf("ปีเกดิของคุณคือปีจอ\n");break;
        case 3:printf("ปีเกดิของคุณคือปีกุน\n");break;
        case 4:printf("ปีเกดิของคุณคือปีชวด\n");break;
        case 5:printf("ปีเกดิของคุณคือปีชลู\n");break;
        case 6:printf("ปีเกดิของคุณคือปีขาล\n");break;
        case 7:printf("ปีเกดิของคุณคือปีเถาะ\n");break;
        case 8:printf("ปีเกดิของคุณคือปีมะโรง\n");break;
        case 9:printf("ปีเกดิของคุณคือปีมะเส็ง\n");break;
        case 10:printf("ปีเกดิของคุณคือปีมะแม\n");break;
        default:printf("เกิดข้อผิดพลาด\n");break;
    }
    
    return 0;
}