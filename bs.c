// #include <stdio.h>
// // int main()
// // {
// //     char arr[11], temp;
// //     fgets(arr, 11, stdin);
// //     int i,j;
// //     for (i = 0; arr[i]; i++)
// //     {
// //         for (j = i + 1; arr[j]; j++)
// //         {
// //             if (arr[j] < arr[i])
// //             {
// //                 temp = arr[i];
// //                 arr[i] = arr[j];
// //                 arr[j] = temp;
// //             }
// //         }
// //     }
// //     printf("%s", arr);
// // }
// void modify(int arr[]){
//     arr[0] = 10;
// }
// int main(){
//     int num[] = {1,2,3,4,5};
//     modify(num);
//     printf("%d\n", num[0]);
//     return 0;
// }

//strings alphabatically
// #include <stdio.h>
// int main()
// {
//     char arr[11], temp;
//     fgets(arr, 11, stdin);
//     for (int i = 0; arr[i]; i++)
//     {
//         for (int j = i + 1; arr[j]; j++)
//         {
//             if (arr[j] < arr[i])
//             {
//                 temp = arr[j];
//                 arr[j] = arr[i];
//                 arr[i] = temp;
//             }
//         }
//     }
//     printf("%s", arr);
// }


// bool isPalindrome(int x) {
//     if(x < 0){
//         return false;
//     }
//     int result = 0;
//     int num = x;
//     while (num > 0) {
//         result = result * 10 + (num % 10);
//         num = num / 10;
//     }
//     if (x == result) {
//         return true;
//     } else {
//         return false;
//     }
// }

