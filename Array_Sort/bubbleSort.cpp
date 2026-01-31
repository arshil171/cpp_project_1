#include <iostream>
using namespace std;

class BubbleSort   // class is blueprint  creating a class for bubblesort
{
    int arr[50];  // intialize array
    int n; // intialize n

public:
    void input()  // Function that taking input from user
    {
        // Print that line and asking to enter element for array how many element user enter
        cout << "Enter Number of Element :- "; 
        // that take input from user and store in (n) and going next
        cin >> n; 
        // print that line and ask to enter element one by one
        cout << "Enter Element one by one :- \n";

        // for loop for taking input from user and store in array
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i] ;
            
        }
    }

    void sort()  // Function that sort array
    {
        for (int i = 0; i < n - 1; i++)  
        {
            for (int j = 0; j < n - i - 1; j++)

            {
                 // that check present element and next element compare which is bigger if condition true then go in this condition
                if (arr[j] > arr[j + 1])
                {
                    // temp variable that is used for swapping if present element is bigger then store in temp take nexxt element and swap
                    int temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
        }
    }

    void show()  // Function that use for show sorted array to user
    {
        cout << "Sorted Array :- " ;
        for (int i = 0; i < n; i++)
        {
            cout << arr[i] << ",";
        }
    }
};

int main()
{
    BubbleSort b;    //create object of BubbleSort class

    b.input();  // using object calling input function for taking input
    b.sort(); //  using object calling sort  function for sort array
    b.show(); // using object calling show function and show element to user sorted element
}