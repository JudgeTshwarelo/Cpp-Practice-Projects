#include <iostream>
using namespace std;

/*Assignment Overview
The university wants a simple system to help lecturers analyse student performance in a test.
You are required to develop a C++ program that:
    • Captures student marks
    • Calculates statistics
    • Determines performance levels*/

int main(){

    cout<<"***************************************************"<<endl;
    cout<<" UNIVERSITY OF LIMPOPO STUDENT PERFORMANCE ANALYST "<<endl;
    cout<<"***************************************************"<<endl;
    cout<<endl;

    int number_of_student;+

    cout<<"Total number of students: ";             //• Ask the user to enter: Number of students
    cin>>number_of_student;

    double student_marks[number_of_student];

    cout<<"Marks for Student: "<<endl;
    for(int i = 0; i < number_of_student; i++){     //• Use a loop to input marks for each student
        cout << i+1 <<". ";
        cin >> student_marks[i];
    }

    //Part B: Processing Using Loops
    //Your program must Calculate:
    double total_marks = 0;                     //o Total marks
    double highest_marks = student_marks[0];
    double lowest_marks = student_marks[0];

     for (int i = 0; i < number_of_student; i++){
        total_marks += student_marks[i];

        if(student_marks[i] > highest_marks){   //• Track: Highest mark
            highest_marks = student_marks[i];
        }
        if(student_marks[i] < lowest_marks){    //• Track: Lowest mark
            lowest_marks = student_marks[i];
        }
    }

    double average = total_marks / number_of_student;   //o Average mark

    //Part C: Decision Making
    //For each student, determine:
    int distinction = 0;
    int pass = 0;
    int fail = 0;

    for (int i = 0; i < number_of_student; i++){

            if (student_marks[i] >= 75){            //• “Distinction” (≥ 75)
                    distinction += 1;               // • Count how many students fall into each category
            }

            if (student_marks[i] < 50 && student_marks[i] < 74){ //• “Pass” (50–74)
                    pass += 1;                       // • Count how many students fall into each category
            }

            if (student_marks[i] < 50){              //• “Fail” (< 50)
                    fail += 1;                       // • Count how many students fall into each category
            }
    }

    //Part D: Output
    //Display:
    cout<<endl;
    cout<<"******STUDENT PERFORMANCE******"<<endl;
    cout<<"Average Mark: "<<average<<endl;          //• Average mark
    cout<<"Highest Mark: "<<highest_marks<<endl;    //• Highest mark
    cout<<"Lowest Mark: "<<lowest_marks<<endl;      //• Lowest mark
    cout<<endl;

    cout<<"Distinction: "<<distinction<<endl;       //• Number of Distinctions
    cout<<"Pass: "<<pass<<endl;                     //• Number of Passes
    cout<<"Fail: "<<fail<<endl;                     //• Number of Fails

    cout<<"*****************************"<<endl;
    cout<<"***************************************************"<<endl;

 return 0;
}
