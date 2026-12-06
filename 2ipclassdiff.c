#include<stdio.h>

int main(){
    int iparr[4];

    printf("Enter the IP address: ");
    scanf("%d.%d.%d.%d", &iparr[0], &iparr[1], &iparr[2], &iparr[3]);

    for(int i=0; i<4; i++){
        if(iparr[i]<0 || iparr[i]>255) printf("The entered IP address is invalid.\n");
    }

    void printclass(char x){
        printf("The IP address: %d.%d.%d.%d\n", iparr[0], iparr[1], iparr[2], iparr[3]);
        printf("is classified as Class %c\n", x);
    }

    if(iparr[0]>=0 && iparr[0]<127){
        printclass('A');
        printf("Netwok ID: %d\n", iparr[0]);
        printf("Host ID: %d.%d.%d\n", iparr[1], iparr[2], iparr[3]);
    }
    else if(iparr[0]>=128 && iparr[0]<192){
        printclass('B');
        printf("Netwok ID: %d.%d\n ", iparr[0], iparr[1]);
        printf("Host ID: %d.%d\n", iparr[2], iparr[3]);
    }
    else if(iparr[0]>=192 && iparr[0]<224){
        printclass('C');
        printf("Netwok ID: %d.%d.%d\n", iparr[0], iparr[1], iparr[2]);
        printf("Host ID: %d\n", iparr[3]);
    }
    else if(iparr[0]>=224 && iparr[0]<240){
        printclass('D');
    }
    else if(iparr[0]>=240 && iparr[0]<256){
        printclass('E');
    }

    return 0;
}