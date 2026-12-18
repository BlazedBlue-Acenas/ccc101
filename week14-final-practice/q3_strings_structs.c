//* ACENAS, BLAZED BLUE C. *//
//* SECTION: B182.1 *//
//* COURSE: CC101 *//

#include "stdio.h"
#include "string.h"

struct Acenas {
    char name[30]; //Stores the student's name with a maximum of 29 characters
    int score;
};

int main() {
    struct Acenas list[4] = { //Creates a list of 4 students
        {"Cristil Cabus", 99},
        {"Shigeru Araujo", 101},
        {"Keira Lalantacon", 98},
        {"Eleanor Tugaya", 100}

    };

    int i; //Used to count each student in the loop
    int highest = 0; 
    char searchName[30]; //Stores the name entered by the user

    for (i = 0; i < 4; i++) { //Shows each student's name, name length, and score
        printf("%d. %s (%lu letters) - %d\n",
               i + 1, list[i].name,
               (unsigned long)strlen(list[i].name),
               list[i].score);
    }

    for (i = 1; i < 4; i++) { //Finds the student with the highest score
        if (list[i].score > list[highest].score) {
            highest = i; //Updates the index of the student with the highest score
        }
    }

    printf("Top scorer: %s with %d\n",
           list[highest].name,
           list[highest].score);

    printf("Enter the name you want to search: ");
    fgets(searchName, sizeof(searchName), stdin); //Gets the full name, including spaces

    searchName[strcspn(searchName, "\n")] = '\0'; //Removes the newline at the end of the input

    int found = 0; 

    for (i = 0; i < 4; i++) {
        if (strcmp(searchName, list[i].name) == 0) { //Checks if the entered name matches a student's name
            printf("%s is on the list, score %d\n",
                   list[i].name, list[i].score);
            found = 1;
            break; //Stops the loop once the name is found
        }
    }

    if (found == 0) { //Checks if the entered name was not found
        printf("%s not found\n", searchName);
    }

    return 0;
}