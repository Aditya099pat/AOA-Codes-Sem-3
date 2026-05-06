#include<stdio.h>
#include<string.h>
#define d 256
void rabin(char text[], char pattern[], int q){
    int m = strlen(pattern);
    int n = strlen(text);
    int i, j;
    int p=t=0;
    int h=1;

    for(i=0;i<m-1;i++){
        h = (h*d)%q;
    }
    for(i=0;i<m;i++){
        p = (d*p +pattern[i])%q;
        t = (d*t +text[i]) % q;
    }


}
voidmain(){
    //printf("Enter some text:\n");
    char text[] = "ABCCDDAEFG";
    char pattern[] = "CDD";
    int prime = 101;
    rabinkarp(text, pattern, prime);
}
