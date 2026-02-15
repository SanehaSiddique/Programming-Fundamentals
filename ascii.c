//#include<stdio.h>
//input character using getch and telling the ascii value
//dated= 18/8/23
//by saneha siddique
// int main(){
//     char ch;
//     printf("enter character: \n");
//     ch=getch();
//     printf("%c is %d",ch,ch);
//     getch();
//     return 0;
// }

#include <stdio.h>

int main() {
    for (int i = 0; i < 128; i++) {
        printf("%3d: %c  ", i, (char)i);

        // Print 10 characters per line
        if ((i + 1) % 10 == 0)
            printf("\n");
    }

    return 0;
}
