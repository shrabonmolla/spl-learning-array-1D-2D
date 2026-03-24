#include<stdio.h>
#include<string.h>

int main(){


    char naikas [3][20] = {0};

    for(int i=0; i < 3; i++){
        printf("Enter a Heroin Name = ");

        fgets(naikas[i],sizeof(naikas[i]),stdin);
        naikas[i][strlen(naikas[i]) - 1] = '\0';
    }


    for(int i=0; i<3; i++){
        printf("%s \n",naikas[i]);
    }



return 0;
}
