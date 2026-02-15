#include<stdio.h>
//prints na me using string
//dated= 19/10/23
//by Saneha Siddique
int main(){
    // char str[20];
    // printf("Enter your name: ");
    // for(int i=0; i<20; i++){
    //     scanf("%c",&str[i]);
    // }
    // printf("Your name is: ");
    // for(int i=0; i<20; i++){
    //     printf("%c",str[i]);
    // }
    //str[20] = {'S','a','n','e','h','a'};

    //input
    //scanf("%s", str);

    //using gets()
    //gets(str);

    //using fgets()
    char name[100];
    printf("Enter your name: ");
    fgets(name,100,stdin);
    //gets(name);

    int count=0;
    for(int i=1; name[i]!=0; i++)
        count++;
    printf("Your name is: %s",name);
    printf("%d",count);
    return 0;
}