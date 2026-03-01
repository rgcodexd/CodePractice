#include <iostream>

using namespace std;

// Function to calculate average percentage of best three subjects
float calculate(float marks[]) {
    // Find the three highest marks
    float highest_marks[3] = {0};
    for (int i = 0; i < 5; ++i) {
        if (marks[i] > highest_marks[0]) {
            highest_marks[2] = highest_marks[1];
            highest_marks[1] = highest_marks[0];
            highest_marks[0] = marks[i];
        } else if (marks[i] > highest_marks[1]) {
            highest_marks[2] = highest_marks[1];
            highest_marks[1] = marks[i];
        } else if (marks[i] > highest_marks[2]) {
            highest_marks[2] = marks[i];
        }
    }

    // Calculate the average of the best three subjects
    float sum = 0;
    for (int i = 0; i < 3; ++i) {
        sum += highest_marks[i];
    }
    return sum / 3;
}

// Function to determine grade based on percentage
char grade(float percentage) {
    if (percentage >= 80)
        return 'A';
    else if (percentage >= 60)
        return 'B';
    else if (percentage >= 40)
        return 'C';
    else
        return 'D';
}

int main() {
    float marks[5];

    // Take input marks of five subjects from the user
    cout << "Enter marks of five subjects: ";
    for (int i = 0; i < 5; ++i) {
        cin >> marks[i];
    }

    // Calculate average percentage of best three subjects
    float avg_percentage = calculate(marks);

    // Determine the grade based on the percentage
    char student_grade = grade(avg_percentage);

    // Output the grade
    cout << "Grade: " << student_grade << endl;

    return 0;
}
