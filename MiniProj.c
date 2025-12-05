#include <stdio.h>
#include <string.h>

#define FILENAME "students.txt" 

struct Student {
    int roll_no;
    char name[50];
    char gender;
    float marks;  
};

void save_records(const struct Student s[], int n) {

    FILE *file = fopen(FILENAME, "w"); 
    
    if (file == NULL) {
        printf("\nError: Could not open file to save data.\n");
        return;
    }
 
    fprintf(file, "%d\n", n); 
    
    for (int i = 0; i < n; i++) {
        fprintf(file, "%d %s %c %.2f\n",
                s[i].roll_no, s[i].name, s[i].gender, s[i].marks);
    }
    
    fclose(file);
    printf("\n Data for %d students saved to %s.\n", n, FILENAME);
}


int main() {
    struct Student s[100];
    int n, i, j, search_roll, found = 0;


    printf("Enter number of students: ");
    scanf("%d", &n);


    for(i = 0; i < n; i++) {
        printf("\nEnter details of student %d\n", i + 1);

        printf("Roll No: ");
        scanf("%d", &s[i].roll_no);

        printf("Name: ");
        scanf("%s", s[i].name);

        printf("Gender (M/F): ");
        scanf(" %c", &s[i].gender);

        printf("Marks (Percentage): ");
        scanf("%f", &s[i].marks);
    }

    printf("\n....Student Details....\n");
    for(i = 0; i < n; i++) {
        printf("%d\t %s\t %c\t %.2f\n",
               s[i].roll_no, s[i].name, s[i].gender, s[i].marks);
    }


    printf("\nEnter roll number to search: ");
    scanf("%d", &search_roll);

    found = 0;
    for(i = 0; i < n; i++) {
        if(s[i].roll_no == search_roll) {
            found = 1;
            printf("\n---- Student Found ----\n");
            printf("Roll No: %d\n Name: %s\n Gender: %c\n Marks: %.2f\n",
                   s[i].roll_no, s[i].name, s[i].gender, s[i].marks);
            break;
        }
    }

    if(!found)
        printf("\nStudent with Roll No %d not found.\n", search_roll);

    save_records(s, n);

    return 0;
}