#include <iostream>
using namespace std;

void selectionSort(int arr[], int n)  // Function for Selection Sort that take parameter as array and number(n)
{
    int minIndex, temp;   // intializing minIndex , temp variable


    // that whole loop for check one element to reaminning all element and swap
    for (int i = 0; i < n - 1; i++)  // for loop that itereate on array for all element 
    {
        minIndex = i;   // minIndex that store element one by one using i element

        for (int j = i + 1; j < n ; j++) // that loop for all remainning element 
        {
            if (arr[j] < arr[minIndex])  // condition that check element if arr[j] < arr[minIndex] then go in this condition
            {
                minIndex = j;  // set j to minIndex 
            }
        }

        
        // that logic used for swapping
        temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }
}
void printArray(int arr[], int n) // that Function used for print sorted array
{
    cout << "Sorted Arrray :-";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}

int main()
{
    int n;  // intialize n for array
    
    // print that line for asking how many element user have and want to 
    cout << "enter The Number of element you want to insert :-";
    // that take input from  user
    cin >> n;

    int arr[n]; // intialize array that previous take n and add in array

    cout << "Enter element one by one : \n";  // print this line for asking enter element one by one

    for (int i = 0; i < n ; i++)  // loop iterate until n number that user enter
    {
        
        cin >> arr[i]; //take input from user one by one until array sizze
    }

    selectionSort(arr, n);  // calling function selectionSort and passing argument array and number that user enter so it help in selectionSort Function

    printArray(arr , n);  // calling printArray Function that help to print sorted array and passing same argument ass previous
}