#include <iostream>
using namespace std;

int main()
{

    int n; // intialize n as number for taking number to user and perform task

    cout << "Enter Number of Element You want to Enter :-  "; // print this line and asking for number how many element user want to enter
    cin >> n;                                                 // taking input from user and store in intialize n

    int arr[n]; // intialize array and declare size that user enter previous number for element

    cout << "Enter Element one by one for Finding maximum number : \n"; // print this line for enter element one by one from user
    for (int i = 0; i < n; i++)                                         //  for loop that iterate over array index and store number one by one in array in every index
    {
        cin >> arr[i]; // take input from user one by one and store in array
    }

    int max = arr[0]; // by default declare first element of array and after compare to other

    for (int i = 1; i < n; i++) // iterate over array
    {
        if (max <= arr[i]) // if condition true then go in inner part  condition is if first element smaller then next element then condition true

        { // if condition true that means next element is bigger so declare or assign that value to max and after that , that value compare to  other until array last element and find max number
            max = arr[i];
        }
    }
    cout << "Maximum Number is :-  " << max; // printing maximum number after for loop
}