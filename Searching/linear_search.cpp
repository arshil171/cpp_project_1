#include <iostream>
using namespace std;

int main()
{
    int n, key;   // intializing n for number and key for index 
    

    cout << "Enter the number of element :  "; // Print this line and asking for number to user
    cin >> n; //  taking input from user and store that value in n name variable

    int arr[n];  // intializing array with size that user enter

    cout << "Enter the element one by one :-\n"; // print this line and asking for element from user to enter 

    for (int i = 0; i < n; i++) // for loop that iterate over array index and store number one by one in array in every index
    {
        cin >> arr[i];   // take input from user one by one and store in array
    }

    bool find = false;  // intialize + declare boolean false 
    char choice = 'y';  // intialize + declare choice y until choice y while loop iterate if user want to check second time in same array which element at which postion 

    while (choice == 'Y' || choice == 'y')  // while loop check condition that is or condition if user enter cspital y or small y 

    {
        cout << "Enter the element you want to search :-";  // print this line and asking from user to which element he/she find
        cin >> key;  // asking value that user want to search at which position and after that store in key name variable

        for (int i = 0; i < n - 1; i++) // for loop that iterate over array index and store number one by one in array in every index
        {
            if (arr[i] == key)  // if arr[i] means every array element compare with key and after condition true go in block
            {
                cout << "element found at the position :" << i + 1 << endl;  // print this line + element position with increase 1 index because array index start with 0 but human can calculate with 1
                find = true;  // make boolean true because we know that element is find 
                break;  // after element find we want to break the loop because after that check is west of memory as well as time exection
            }
        }
        if (!find)  // if element is not find then find value is false make !operator true then this condition is true
        {
            cout << "Element not found"; // print this line if condition true
        }
        cout << "Do you want to serach again (y/n)";  // asking for search again if user want to search again enter y if not then press n
        cin >> choice;  // take input from user and store in choice variable
    }

    
}