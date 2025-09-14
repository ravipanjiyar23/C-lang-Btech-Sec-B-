#include <stdio.h>
int main() {
    int marks;

    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    if (marks >= 91 && marks <= 100) {
        printf("Grade: Excellent\n");
    }
    else if (marks >= 81 && marks <= 90) {
        printf("Grade: Very Good\n");
    }
    else if (marks >= 71 && marks <= 80) {
        printf("Grade: Good\n");
    }
    else if (marks >= 61 && marks <= 70) {
        printf("Grade: Average\n");
    }
    else if (marks >= 41 && marks <= 60) {
        printf("Grade: Pass\n");
    }
    else if (marks >= 0 && marks <= 40) {
        printf("Grade: Fail\n");
    }
    else {
        printf("Invalid Marks! Please enter between 0 and 100.\n");
    }

    return 0;
}
