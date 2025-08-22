#include <stdio.h>

void inputMarks(int marks[], int n);
void displayMarks(int marks[], int n);
float calculateAverage(int marks[], int n);
int findHighest(int marks[], int n);
int findLowest(int marks[], int n);

int main() {
    int n, choice;

    do {
        printf("Enter number of students: ");
        scanf("%d", &n);

        int marks[n];
        inputMarks(marks, n);

        printf("\nMarks entered: ");
        displayMarks(marks, n);

        printf("\nAverage mark: %.2f", calculateAverage(marks, n));
        printf("\nHighest mark: %d", findHighest(marks, n));
        printf("\nLowest mark: %d\n", findLowest(marks, n));

        printf("\nDo you want to enter marks for another class? (1 = Yes, 0 = No): ");
        scanf("%d", &choice);

    } while(choice == 1);

    printf("\nThank you for using the Student Marks Management System!\n");
    return 0;
}

void inputMarks(int marks[], int n) {
    for(int i = 0; i < n; i++) {
        printf("Enter mark for student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }
}

void displayMarks(int marks[], int n) {
    for(int i = 0; i < n; i++) {
        printf("%d ", marks[i]);
    }
}

float calculateAverage(int marks[], int n) {
    int sum = 0;
    for(int i = 0; i < n; i++) {
        sum += marks[i];
    }
    return (float)sum / n;
}

int findHighest(int marks[], int n) {
    int highest = marks[0];
    for(int i = 1; i < n; i++) {
        if(marks[i] > highest) {
            highest = marks[i];
        }
    }
    return highest;
}

int findLowest(int marks[], int n) {
    int lowest = marks[0];
    for(int i = 1; i < n; i++) {
        if(marks[i] < lowest) {
            lowest = marks[i];
        }
    }
    return lowest;
}
