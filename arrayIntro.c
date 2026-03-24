#include<stdio.h>

int main(){

    printf("Array if Fun \n");

    int numbers[] = {4,5,6,7,4,8,9,34,45,654565,343};
    char grades[] = {'A','B'};

    char intro[] = "My name is shrabon molla";



  /*  printf("%d \n",sizeof(numbers));
    printf("%d \n",sizeof(numbers[0]));*/

    int length = sizeof(numbers)/sizeof(numbers[0]);

    for(int i = 0; i < length ; i++){
        printf("%d \n",numbers[i]);
    }

    for(int i = 0; i < 2 ; i++){
        printf("%c \n",grades[i]);
    }

    printf("%s",intro);



return 0;
}
