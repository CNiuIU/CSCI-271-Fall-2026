// Chenkai Niu                                 
// Assignment 7                                     
#include <iostream>                                  //standard input/output stream library
using namespace std;                                 //avoiding std::

int main() {                                         //start of program
    const int SIZE = 8;                              //define constant integer for array size
    int arr[SIZE] = {11, 22, 33, 44, 55, 66, 77, 88}; //start array with numbers used in assignment
    
   
    for (int test = 1; test <= 2; test++) {          // loop twice to perform two separate test cases
        int target;                                  // variable to hold the target number
        cout << "\nTest " << test << " - Enter a number to search for: "; // user input
        cin >> target;                               // user input target number
        
        int low = 0;                                 //low search range
        int high = SIZE - 1;                         //high search range 7 (SIZE - 1)
        int foundIndex = -1;                         //foundIndex to -1 to represent not found
        
        while (low <= high) {                        // continue loop while low index does not exceed high index
            int mid = (low + high) / 2;              // calculate middle index within range 0 to SIZE-1
            
            if (arr[mid] == target) {                // check if element at middle index equals the target
                foundIndex = mid;                    // store the matching index
                break;                               //exit the while loop immediately once found
            } else if (arr[mid] < target) {          // check if middle element is less than target
                low = mid + 1;                       //narrow search range to the right half
            } else {                                 //otherwise, middle element is greater than target
                high = mid - 1;                      //narrow search range to the left half
            }                                        
        }                                           
        
        if (foundIndex != -1) {                      // check if foundIndex was successfully updated
            cout << target << " found at index " << foundIndex << endl; // success message
        } else {                                     //target was not found in array
            cout << target << " not found" << endl;  //not found message
        }                                            
    }                                                
    
    return 0;                                        // end
}                                                    /