// #include <stdio.h>
// #define SIZE 99
// // function prototypes
// void mean(const unsigned int answer[]);
// void median(unsigned int answer[]);
// void mode(unsigned int freq[], const unsigned int answer[]);
// void bubbleSort(unsigned int a[]);
// void printArray(const unsigned int a[]);
// // function main begins program execution
// int main(void)
// {
//     unsigned int frequency[10] = {0}; // initialize array frequency
//     // initialize array response
//     unsigned int response[SIZE] =
//         {6, 7, 8, 9, 8, 7, 8, 9, 8, 9,
//          7, 8, 9, 5, 9, 8, 7, 8, 7, 8,
//          6, 7, 8, 9, 3, 9, 8, 7, 8, 7,
//          7, 8, 9, 8, 9, 8, 9, 7, 8, 9,
//          6, 7, 8, 7, 8, 7, 9, 8, 9, 2,
//          7, 8, 9, 8, 9, 8, 9, 7, 5, 3,
//          5, 6, 7, 2, 5, 3, 9, 4, 6, 4,
//          7, 8, 9, 6, 8, 7, 8, 9, 7, 8,
//          7, 4, 4, 2, 5, 3, 8, 7, 5, 6,
//          4, 5, 6, 1, 6, 5, 7, 8, 7};
//     // process responses
//     mean(response);
//     median(response);
//     mode(frequency, response);
// }
// // calculate average of all response values
// void mean(const unsigned int answer[])
// {
//     printf("%s\n%s\n%s\n", " ******** ", " Mean ", " ******** ");
//     unsigned int total = 0; // variable to hold sum of array elements
//     // total response values
//     for (size_t j = 0; j < SIZE; ++j)
//     {
//         total += answer[j];
//     }
//     printf(" The mean is the average value of the data \n"
//            " items . The mean is equal to the total of\n"
//            " all the data items divided by the number \n"
//            "of data items (%u). The mean value for \n"
//            " this run is: %u / %u = %.4f\n\n",
//            SIZE, total, SIZE, (double)total / SIZE);
// }
// // sort array and determine median element 's value
// void median(unsigned int answer[])
// {
//     printf("\n%s\n%s\n%s\n%s",
//            " ******** ", " Median ", " ******** ",
//            " The unsorted array of responses is");
//     printArray(answer); // output unsorted array
//     bubbleSort(answer); // sort array
//     printf("%s", "\n\nThe sorted array is");
//     printArray(answer); // output sorted array
//     // display median element
//     printf("\n\nThe median is element %u of\n"
//            " the sorted %u element array .\n"
//            " For this run the median is %u\n\n",
//            SIZE / 2, SIZE, answer[SIZE / 2]);
// }
// // determine most frequent response
// void mode(unsigned int freq[], const unsigned int answer[])
// {
//     printf("\n%s\n%s\n%s\n", " ******** ", " Mode ", " ******** ");
//     // initialize frequencies to 0
//     for (size_t rating = 1; rating <= 9; ++rating)
//     {
//         freq[rating] = 0;
//     }
//     // summarize frequencies
//     for (size_t j = 0; j < SIZE; ++j)
//     {
//         ++freq[answer[j]];
//     }
//     // output headers for result columns
//     printf("%s %11s %19s\n\n %54s\n %54s\n\n",
//            " Response ", " Frequency ", " Histogram ",
//            "1 1 2 2", "5 0 5 0 5");
//     // output results
//     unsigned int largest = 0;   // represents largest frequency
//     unsigned int modeValue = 0; // represents most frequent response
//     for (size_t rating = 1; rating <= 9; ++rating)
//     {
//         printf("%8u %11u ", rating, freq[rating]);
//         // keep track of mode value and largest frequency value
//         if (freq[rating] > largest)
//         {
//             largest = freq[rating];
//             modeValue = rating;
//         }
//         // output histogram bar representing frequency value
//         for (unsigned int h = 1; h <= freq[rating]; ++h)
//         {
//             printf("%s", "*");
//         }
//         puts(""); // being new line of output
//     }
//     // display the mode value
//     printf("\nThe mode is the most frequent value .\n"
//            " For this run the mode is %u which occurred "
//            " %u times .\n",
//            modeValue, largest);
// }
// // function that sorts an array with bubble sort algorithm
// void bubbleSort(unsigned int a[])
// {
//     // loop to control number of passes
//     for (unsigned int pass = 1; pass < SIZE; ++pass)
//     {
//         // loop to control number of comparisons per pass
//         for (size_t j = 0; j < SIZE - 1; ++j)
//         {
//             // swap elements if out of order
//             if (a[j] > a[j + 1])
//             {
//                 unsigned int hold = a[j];
//                 a[j] = a[j + 1];
//                 a[j + 1] = hold;
//             }
//         }
//     }
// }
// // output array contents (20 values per row)
// void printArray(const unsigned int a[])
// {
//     // output array contents
//     for (size_t j = 0; j < SIZE; ++j)
//     {
//         if (j % 20 == 0)
//         { // begin new line every 20 values
//             puts("");
//         }
//         printf("%2u", a[j]);
//     }
// }

// #include <stdio.h>
// #define SIZE 100
// // function prototype
// size_t linearSearch(const int array[], int key, size_t size);
// // function main begins program execution
// int main(void)
// {
//     int a[SIZE]; // create array a
//     // create some data
//     for (size_t x = 0; x < SIZE; ++x)
//     {
//         a[x] = 2 * x;
//     }
//     printf(" Enter integer search key : ");
//     int searchKey; // value to locate in array a
//     scanf("%d", &searchKey);
//     // attempt to locate searchKey in array a
//     size_t index = linearSearch(a, searchKey, SIZE);
//     // display results
//     if (index != -1)
//     {
//         printf(" Found value at index %lu\n", index);
//     }
//     else
//     {
//         puts(" Value not found ");
//         printf(" Expressed as unsigned long int , value of index is %lu\n", index);
//         printf(" But expressed as int , value of index is %d\n", (int)index);
//     }
// }
// // compare key to every element of array until the location is found
// // or until the end of array is reached ; return index of element
// // if key is found or -1 if key is not found
// size_t linearSearch(const int array[], int key, size_t size)
// {
//     // loop through array
//     for (size_t n = 0; n < size; ++n)
//     {
//         if (array[n] == key)
//         {
//             return n; // return location of key
//         }
//     }
//     return -1; // key not found
// }

// #include <stdio.h>
// void printCharacters(const char *sPtr);
// int main(void)
// {
//     // initialize char array
//     char string[] = " print characters of a string ";
//     puts("The string is:");
//     printCharacters(string);
//     puts("");
// }
// // sPtr cannot be used to modify the character to which it points ,
// // i.e., sPtr is a "read - only " pointer
// void printCharacters(const char *sPtr)
// {
//     // loop through entire string
//     for (; *sPtr != '\0'; ++sPtr)
//     { // no initialization
//         printf("%c", *sPtr);
//     }
// }

// #include <stdio.h>
// int main(void)
// {
//     int x; // define x
//     int y; // define y
//     // ptr is a constant pointer to an integer that can be modified
//     // through ptr , but ptr always points to the same memory location
//     int *const ptr = &x;
//     *ptr = 7; // allowed : * ptr is not const
//     ptr = &y; // error : ptr is const ; cannot assign new address
// }

// #include<stdio.h>
// int main(){
//     int a[5] = {1,2,3,4,5};
//     int *p;
//     p = a;
//     printf("%p\n",(a+1));
//     printf("%p\n", &a+1);
//     return 0;
// }
// #include <stdio.h>
// void displayBits(unsigned int value); // prototype
// int main(void)
// {
//     // demonstrate bitwise AND (&)
//     unsigned int number1 = 65535;
//     unsigned int mask = 1;
//     puts("The result of combining the following ");
//     displayBits(number1);
//     displayBits(mask);
//     puts(" using the bitwise AND operator & is");
//     displayBits(number1 & mask);
//     // demonstrate bitwise inclusive OR (|)
//     number1 = 15;
//     unsigned int setBits = 241;
//     puts("\nThe result of combining the following ");
//     displayBits(number1);
//     displayBits(setBits);
//     puts(" using the bitwise inclusive OR operator | is");
//     displayBits(number1 | setBits);
//     // demonstrate bitwise exclusive OR (^)
//     number1 = 139;
//     unsigned int number2 = 199;
//     puts("\nThe result of combining the following ");
//     displayBits(number1);
//     displayBits(number2);
//     puts(" using the bitwise exclusive OR operator ^ is");
//     displayBits(number1 ^ number2);
//     // demonstrate bitwise complement (~)
//     number1 = 21845;
//     puts("\nThe one 's complement of");
//     displayBits(number1);
//     puts("is");
//     displayBits(~number1);
// }
// // display bits of an unsigned int value
// void displayBits(unsigned int value)
// {
//     // declare displayMask and left shift 31 bits
//     unsigned int displayMask = 1 << 31;
//     printf(" %10u = ", value);
//     // loop through bits
//     for (unsigned int c = 1; c <= 32; ++c)
//     {
//         putchar(value & displayMask ? '1' : '0');
//         value <<= 1; // shift value left by 1
//         if (c % 8 == 0)
//         { // output a space after 8 bits
//             putchar(' ');
//         }
//     }
//     putchar('\n');
// }

// #include<stdio.h>
// int main(){
//     FILE *fp;
//     char arr[100];
//     fp = fopen("f1.txt","r");
//     if(fp == NULL){
//         printf("File could not open\n");
//         return 1;
//     }
//     fgets(arr, 10, fp);
//     printf("%s\n",arr);
//     fclose(fp);
//     return 0;
// }

// #include <stdio.h>
// void printArray(int a[][3]); // function prototype
// // function main begins program execution
// int main(void)
// {
//     int array1[2][3] = {{1, 2, 3}, {4, 5, 6}};
//     puts(" Values in array1 by row are :");
//     printArray(array1);
//     int array2[2][3] = {1, 2, 3, 4, 5};
//     puts(" Values in array2 by row are :");
//     printArray(array2);
//     int array3[2][3] = {{1, 2}, {4}};
//     puts(" Values in array3 by row are :");
//     printArray(array3);
// }
// // function to output array with two rows and three columns
// void printArray(int a[][3])
// {
//     // loop through rows
//     for (size_t i = 0; i <= 1; ++i)
//     {
//         for (size_t j = 0; j <= 2; ++j)
//         {
//             printf("%d ", a[i][j]);
//         }
//         printf("\n"); // start new line of output
//     }
// }

// #include <stdio.h>

// int main() {
//     int arr[] = {1, 2, 3, 4, 5};
//     int *ptr1 = &arr[2];  // Pointer to the third element
//     int *ptr2 = &arr[0];  // Pointer to the first element

//     // Subtracting one pointer from another
//     int difference = ptr1 - ptr2;

//     printf("Address of the third element: %p\n", (void *)ptr1);
//     printf("Address of the first element: %p\n", (void *)ptr2);
//     printf("Number of elements between the pointers: %d\n", difference);

//     return 0;
// }

#include <stdio.h>

// Function to find the union of two sets
void findUnion(int set1[], int set2[], int n, int m) {
    int i = 0, j = 0;
    
    printf("Union of the sets: ");

    // Traverse both arrays
    while (i < n && j < m) {
        // If the elements are equal, print one and move both pointers
        if (set1[i] == set2[j]) {
            printf("%d ", set1[i]);
            i++;
            j++;
        }
        // Print the smaller element and move the respective pointer
        else if (set1[i] < set2[j]) {
            printf("%d ", set1[i]);
            i++;
        } else {
            printf("%d ", set2[j]);
            j++;
        }
    }

    // Print the remaining elements of set1 (if any)
    while (i < n) {
        printf("%d ", set1[i]);
        i++;
    }

    // Print the remaining elements of set2 (if any)
    while (j < m) {
        printf("%d ", set2[j]);
        j++;
    }
}

int main() {
    // Example sets (sorted arrays)
    int set1[] = {1, 2, 4, 5, 6};
    int set2[] = {2, 3, 5, 7};

    int n = sizeof(set1) / sizeof(set1[0]);
    int m = sizeof(set2) / sizeof(set2[0]);

    // Function call to find the union of sets
    findUnion(set1, set2, n, m);

    return 0;
}
