#include <iostream>
using namespace std;

int bubbleSort(int arr[], int n)   //function bubbleSort that is used for sorting array because in binary search we need to sort before array
{
    for (int i = 0; i < n - 1; i++) // for loop that is iterate over array untile array elment 
    {
        for (int j = 0; j < n - i - 1; j++) // for loop that also iterate over array 
        {
            if (arr[j] > arr[j + 1])  // if present element is bigger then next element we need to swap
            {
                int temp = arr[j]; // intialize + declare temp variable and store that value present in temp
                arr[j] = arr[j + 1]; // after that arr[j] is empty and assisgn next value to that empty variable
                arr[j + 1] = temp; // after next element is empty and store temp variable that is before temp is empty 
            }
        }
    }
    return arr[n]; // return arr that is sorted after for loop that is need in binary search 
}

int main()
{
    int n, key;  // intializing n for number and key for index 

    cout << "Enter the number of element : ";// Print this line and asking for number to user
    cin >> n;  //  taking input from user and store that value in n name variable

    int arr[n];  // intializing array with size that user enter

    cout << "Enter the number one by one : \n"; // print this line and asking for element from user to enter 

    for (int i = 0; i < n; i++)   // for loop that iterate over array index and store number one by one in array in every index
    {
        cin >> arr[i];   // take input from user one by one and store in array
    }

    bubbleSort(arr, n); //calling bubbleSort after array element is get from the user because we need sorted array otherwise some input criteria is not satisfying like if i enter big number before half hen that input not work binary search only work on sorted array


    cout << "sorted array :-  ";  // print that line printing sorted array after that on that sorted array according binary search will work
    for (int i = 0; i < n; i++)  // for loop iterate over array
    {

        cout << arr[i] << ",";  // print array element with sepration of concern
    }

    cout << " \nEnter the Number you want to search : ";   // print this line and asking from user to which element he/she find
    cin >> key;  // asking value that user want to search at which position and after that store in key name variable

    int start = 0;  // intializing start variable and declare array start index
    int end = n - 1; // intializing end variable and declare array end index
    bool find = false; // intialize + declare boolean false

    while (start <= end)  //condition is start index always less then end index
    {
        int mid = (start + end) / 2; // finding middle index from array using concept mean /mode / median and store in mid name variable

        if (arr[mid] == key)    // if array mid element is equal to user enter value that was user finding then condition true and go in condition
        {
            cout << "element found at : " << mid + 1;  // print that line as well as element index according sorted array else send only sorted array
            find = true; // make boolean true because we know that element is find 
            break;   // after element find we want to break the loop because after that check is west of memory as well as time exection
        }
        else if (key < arr[mid]) // if key is less then middle element then go in this condition 
        {
            end = mid - 1; // and assign mid - 1 means before mid value/previous value to end variable  and after that again find mid point until element not found
        }
        else
        {
            start = mid + 1;  // else assign mid + 1 means after mid value /next value to start variable  and after that again find mid point until element not found
        }
    }
}