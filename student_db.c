#include <stdio.h>
#include <string.h>

/* 
 * Project: Student Database System
 * Author: jchan
 * Date: March 2024
 * Note: This is a basic version to store 3 students. 
 * Might add a file-saving feature later!
 */

// Using a struct for better organization
struct StudentInfo {
    int studentID;
    char fullName[50];
    float finalGPA;
};

int main() {
    struct StudentInfo list[3]; // only 3 for testing
    int i;

    printf("=== WELCOME TO THE STUDENT REGISTRY ===\n\n");

    // Loop to get data from user
    for(i = 0; i < 3; i++) {
        printf("Record #%d\n", i + 1);
        
        // Let's set IDs automatically starting from 202401
        list[i].studentID = 202401 + i;
        printf("ID Assigned: %d\n", list[i].studentID);

        printf("Enter Name (No spaces): ");
        scanf("%s", list[i].fullName); 

        printf("Enter GPA (0.0 to 4.0): ");
        scanf("%f", &list[i].finalGPA);
        
        printf("--- Success! ---\n\n");
    }

    // Printing the final table
    printf("\n--- SYSTEM REPORT ---\n");
    printf("ID\t\tNAME\t\tGPA\n");
    
    for(i = 0; i < 3; i++) {
        // Using \t for simple spacing
        printf("%d\t%s\t\t%.2f\n", list[i].studentID, list[i].fullName, list[i].finalGPA);
    }

    printf("\nProgram finished.");
    return 0;
}
