#include<stdio.h>
#include<string.h>

int main(){
    char data[50], dividend[70], divisor[20], temp[70];

    printf("Enter the data: ");
    scanf("%s", data);

    printf("Enter the divisor: ");
    scanf("%s", divisor);

    strcpy(dividend, data);

    // appending zeros to the dividend
    for(int i=0; i<strlen(divisor)-1; i++){
        strcat(dividend, "0");
    }
    // copying the dividend to temp because we will be modifying the temp in the process of division
    strcpy(temp, dividend);

    // performing the division
    for(int i=0; i<strlen(data); i++){
        if(temp[i] == '1'){
            for(int j=0; j<strlen(divisor); j++){
                temp[i+j] =(temp[i+j] == divisor[j]) ? '0' : '1';
            }
        }
    }
    printf(" CRC Remainder: %s\n", temp+strlen(data));

    return 0;
}