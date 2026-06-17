#include <iostream> 
#include <string> 
using namespace std; 
int main() { 
  int students, subjects; 
  cout << "Enter Number of Students: "; 
  cin >> students; cout << "Enter Number of Subjects: "; 
  cin >> subjects; 
  string name[100]; 
  int rollNo[100]; 
  float marks[100][10]; 
  float total, average; 
  char grade; 
  for(int i = 0; i < students; i++) { 
    cout << "\nStudent " << i + 1 << endl; 
    cout << "Enter Name: "; cin >> name[i]; 
    cout << "Enter Roll Number: "; 
    cin >> rollNo[i]; 
    total = 0; 
    for(int j = 0; j < subjects; j++) { 
      cout << "Enter Marks of Subject " << j + 1 << ": "; 
      cin >> marks[i][j]; 
      total += marks[i][j]; 
    } 
    average = total / subjects; 
    if(average >= 80) grade = 'A'; 
    else if(average >= 70) grade = 'B'; 
    else if(average >= 60) grade = 'C'; 
    else if(average >= 50) grade = 'D'; 
    else grade = 'F'; 
    cout << "\n----- RESULT -----" << endl; cout << "Name: " << name[i] << endl; 
    cout << "Roll No: " << rollNo[i] << endl; 
    cout << "Total Marks: " << total << endl; 
    cout << "Average: " << average << endl; 
    cout << "Grade: " << grade << endl; 
  } 
  return 0; }
