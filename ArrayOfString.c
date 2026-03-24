#include<stdio.h>

int main(){


    //array of string --{'shrabon','molla','mousumi'}
    // use 2d array for that
    //[3][] 1st- number of string
    //[][20] 2nd- each string length


    char naikas[][30] = {"mousumi","mehjabin","masha","maliha"};
    int rowlength = sizeof(naikas)/sizeof(naikas[0]);


    for(int i=0; i< rowlength; i++){
        printf("%s \n",naikas[i]);
    }





return 0;
}
