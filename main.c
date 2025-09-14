#include <stdio.h>
#include <string.h>

#define MAX_STUDENTS 10
#define MAX_NAME_LEN 80

// Find the index of the student with the highest grade
int findTopStudent(double grades[], int count) {
    int topIndex = 0;
    for (int i = 1; i < count; i++) {
        if (grades[i] > grades[topIndex]) {
            topIndex = i;
        }
    }
    return topIndex;
}

int main(void) {
    int count;
    char names[MAX_STUDENTS][MAX_NAME_LEN];
    double grades[MAX_STUDENTS];

    printf("How many students (1 to %d)? ", MAX_STUDENTS);
    scanf("%d", &count);

    if (count < 1 || count > MAX_STUDENTS) {
        printf("Invalid number of students.\n");
        return 1;
    }

    // Buffer temizle (scanf sonrasý)
    int c;


    for (int i = 0; i < count; i++) {
        printf("Enter name of student %d: ", i + 1);
        fgets(names[i], sizeof(names[i]), stdin);
        names[i][strcspn(names[i], "\n")] = '\0'; // newline temizle

        printf("Enter grade of %s: ", names[i]);
        scanf("%lf", &grades[i]);

        // buffer temizle
        while ((c = getchar()) != '\n' && c != EOF);
    }

    int topIndex = findTopStudent(grades, count);

    printf("\nTop student: %s with grade %.2f\n", names[topIndex], grades[topIndex]);

    return 0;
}
