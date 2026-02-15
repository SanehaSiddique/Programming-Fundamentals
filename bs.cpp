// #include <iostream>
// using namespace std;
// int main()
// {
//     int n;
//     int *arr = new int[n];
//     for (int i = 0; i < n; i++)
//     {
//         cin >> arr[i];
//     }
//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i];
//     }
//     delete[] arr;
//     arr = 0;
// }

// #include <iostream>

// class Rectangle {
// private:
//     int length;
//     int width;

// public:
//     // Setter function for length
//     void setLength(int l) {
//         while (l < 0) {
//             std::cout << "Length cannot be negative. Please enter a positive value: ";
//             std::cin >> l;
//         }
//         length = l;
//     }

//     // Setter function for width
//     void setWidth(int w) {
//         while (w < 0) {
//             std::cout << "Width cannot be negative. Please enter a positive value: ";
//             std::cin >> w;
//         }
//         width = w;
//     }

//     // Getter functions
//     int getLength() const {
//         return length;
//     }

//     int getWidth() const {
//         return width;
//     }
// };

// int main() {
//     Rectangle rect;
//     int length, width;

//     std::cout << "Enter length: ";
//     std::cin >> length;
//     rect.setLength(length);

//     std::cout << "Enter width: ";
//     std::cin >> width;
//     rect.setWidth(width);

//     // Output the dimensions
//     std::cout << "Rectangle dimensions: " << rect.getLength() << " x " << rect.getWidth() << std::endl;

//     return 0;
// }

// #include <iostream>

// using namespace std;

// class Time {
// private:
//     int hour;
//     int minute;

// public:
//     // Constructor
//     Time(int h = 0, int m = 0) : hour(h), minute(m) {}

//     // Setter functions
//     void setHour(int h) {
//         if (h >= 0 && h <= 23)
//             hour = h;
//         else
//             cout << "Invalid hour. Hour must be between 0 and 23.\n";
//     }

//     void setMinute(int m) {
//         if (m >= 0 && m <= 59)
//             minute = m;
//         else
//             cout << "Invalid minute. Minute must be between 0 and 59.\n";
//     }

//     // Getter functions
//     int getHour() const {
//         return hour;
//     }

//     int getMinute() const {
//         return minute;
//     }

//     // Function to display time in 24-hour format without built-in functions
//     void display() const {
//         cout << (hour < 10 ? "0" : "") << hour << ":" << (minute < 10 ? "0" : "") << minute << endl;
//     }
// };

// int main() {
//     Time t;

//     int hour, minute;

//     cout << "Enter hour (0-23): ";
//     cin >> hour;
//     t.setHour(hour);

//     cout << "Enter minute (0-59): ";
//     cin >> minute;
//     t.setMinute(minute);

//     cout << "Time in 24-hour format: ";
//     t.display();

//     return 0;
// }

#include <stdio.h>
int main()
{
    int arr[50], n, key, f = 0, pos, arr2[50], j = 0, k = 0;
    printf("enter the no elements of array:\n");
    scanf("%d", &n);
    printf("enter the elements of array in sorted order:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("enter the element you want to find:\n");
    scanf("%d", &key);
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            k++;
            f = 1;
            pos = i;
            arr2[j] = pos;
            j++;
        }
    }
    if (f == 1)
    {
        printf("element found at position:\n");
        for (j = 0; j < k; j++)
        {
            printf("%d ", arr2[j]);
        }
    }
    else
    {
        for (int i = 0; i < n; i++)
        {
            if (key > arr[i] && key < arr[i + 1])
            {
                pos = i + 1;
            }
        }
        printf("Will b present at %d", pos);
        
    }
}