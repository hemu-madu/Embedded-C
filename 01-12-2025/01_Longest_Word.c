#include<stdio.h>
#include<string.h>
void longword(char *str){
    char longest[100],temp[100];
    int maxlen=0;
    while(*str){
        int i=0;
        while(*str && *str!=' ')
            temp[i++]=*str++;
            temp[i]='\0';
        if(i>maxlen){
            maxlen=i;
            strcpy(longest,temp);
        }
        if(*str==' ')
            str++;
    }
    printf("%s",longest);
}

int main(){
    char s[]="C programming is powerfull";
    longword(s);
}