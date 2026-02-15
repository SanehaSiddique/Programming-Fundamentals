#include<stdio.h>
//find the index of occurance of string in another string
//by Saneha Siddique
//dated= 10/2/24

// int strStr(char* haystack, char* needle) {
//     int i,j;
//     for(i=0, j=0; haystack[i] != '\0' && needle[j] != '\0'; i++,j++)
//     {
//         if(haystack[i] != needle[j]){   //logical error it is just checking the first char of each and returning -1
//             return -1;
//         }
//     }
//     if(i == j){
//         for(i=0; haystack[i] != '\0' && needle[i] != '\0'; i++){
//             return i;
//         }
//     }
//     else
//         return -1;    //compile error it does not returning any value itself
// }
int strStr(char* haystack, char* needle) {
    int i, j;
    for (i = 0; haystack[i] != '\0'; i++) {
        for (j = 0; needle[j] != '\0'; j++) {
            if (haystack[i + j] != needle[j]) {
                break;
            }
        }
        if (needle[j] == '\0') {
            return i; // Found the substring
        }
    }
    return -1; // Substring not found
}


int main(){
    char str1[] = {"sadbutsad"};
    char str2[] = {"sad"};
    int i = strStr(str1, str2);
    if(i==-1){
        printf("Not\n");
    }
    else{
        printf("%d\n",i);
    }
    return 0;
}