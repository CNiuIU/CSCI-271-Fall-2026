// Chenkai Niu                                 
// Assignment 7                                    
#include <iostream>                                  // inputoutput library
#include <vector>                                    // vector library
using namespace std;                                 // no std:: every time

int main() {                                         //start
    
    for (int testRun = 1; testRun <= 2; testRun++) { //start of loop
        cout << "\n--- Test Run " << testRun << " ---" << endl; //print header for current test run
        
        vector<int> grades;                          //empty vector of integers for grades
        int numGrades;                               //variable for number of grades to enter
        
        cout << "How many grades? ";                 //user prompt for number of grades
        cin >> numGrades;                            //user input
        
        
        for (int i = 0; i < numGrades; i++) {        //loop to iterate through grade entry count
            int grade;                               // temp variable for individual grade
            cout << "Enter grade " << (i + 1) << ": "; //prompt user for specific grade
            cin >> grade;                            //user input
            grades.push_back(grade);                 // push grade (adding)
        }                                            
        
        cout << "Grades: ";                          // stored grades
        for (int g : grades) {                       //range-based for loop to iterate over vector elements
            cout << g << " ";                        //print each grade followed by a space
        }                                            
        cout << endl;                                // new line
        
        int count = grades.size();                   //remember total number of grades stored in vector
        cout << "Count: " << count << endl;          // Print this total
        
        if (count > 0) {                             //check if vector is non-empty to prevent division by zero
            int sum = 0;                             //sum accumulator to 0
            int highest = grades[0];                 //highest variable with first safe element
            
            for (int g : grades) {                   //compute sum and find maximum of vector
                sum += g;                            //sum
                if (g > highest) {                   //check if current grade exceeds current highest
                    highest = g;                     // update highest grade value
                }                                    
            }                                        
            
            double average = static_cast<double>(sum) / count; //average as double using static_cast
            cout << "Average: " << average << endl;  //print calculated average score
            cout << "Highest: " << highest << endl;  // Print highest score found
        } else {                                     // if no grades were entered
            cout << "No grades entered." << endl;    // nogrades entered
        }                                            
    }                                                
    
    return 0;                                        //end
}                                                    