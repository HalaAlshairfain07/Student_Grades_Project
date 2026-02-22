#include <stdio.h>
#include <string.h>


double avg(int grades[], int n) {
    int sum = 0;
    int i = 0;
    while (i < n) {
        sum = sum + grades[i];
        i = i + 1;
    }
    return (double)sum / n;
}


int highest(int grades[], int n) {
    int high = grades[0];
    int i = 1;
    while (i < n) {
        if (grades[i] > high) {
            high = grades[i];
        }
        i = i + 1;
    }
    return high;
}


int lowest(int grades[], int n) {
    int low = grades[0];
    int i = 1;
    while (i < n) {
        if (grades[i] < low) {
            low = grades[i];
        }
        i = i + 1;
    }
    return low;
}


void display(int grades[], int n, char *buffer) {
    char temp[50];
    int i = 0;
    sprintf(buffer, "Grades Entered: ");
    while (i < n) {
        sprintf(temp, "%d ", grades[i]);
        strcat(buffer, temp);
        i = i + 1;
    }
    strcat(buffer, "\n");
}

int main() {
    int n;
    char msg[100];

    
    sprintf(msg, "Enter number of students: ");
    fputs(msg, stdout);
    
    
    if (scanf("%d", &n) != 1 || n <= 0) {
        fputs("Invalid input! Exit program.\n", stdout);
        return 1;
    }

    int grades[n];
    int i = 0;
    while (i < n) {
        char prompt[50];
        sprintf(prompt, "Enter grade for student %d: ", i + 1);
        fputs(prompt, stdout); 
        
        if (scanf("%d", &grades[i]) != 1) {
            fputs("Error in grade entry!\n", stdout);
            return 1;
        }
        i = i + 1;
    }

    
    char output[2000];
    output[0] = '\0';
    char temp[200];
    char gradesText[500];

    display(grades, n, gradesText);
    strcat(output, gradesText);

    sprintf(temp, "Average grade: %.2f\n", avg(grades, n));
    strcat(output, temp);

    sprintf(temp, "Highest grade: %d\n", highest(grades, n));
    strcat(output, temp);

    sprintf(temp, "Lowest grade: %d\n", lowest(grades, n));
    strcat(output, temp);


    fputs(output, stdout);

    return 0;
}
