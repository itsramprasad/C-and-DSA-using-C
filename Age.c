#include <stdio.h>

struct data {
    int id;
    char name[20];
    int salary;
    int age;
    char organization[30];
};

typedef struct data employee;

void print_employee(employee emp[], int n) {
    printf("ID\tNAMES\tAGE\tSALARY\tORGANIZATION\n");
    for (int i = 0; i < n; i++) {
        printf("%d\t%s\t%d\t%d\t%s\n", emp[i].id, emp[i].name, emp[i].age, emp[i].salary, emp[i].organization);
    }     

}

void bubble_sort(employee emp[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (emp[j].id > emp[j + 1].id) {
                employee temp = emp[j];
                emp[j] = emp[j + 1];
                emp[j + 1] = temp;
            }
        }
    }
}


int main() {
    employee e1 = {2, "Prasad", 50000, 22, "google"};
    employee e2 = {3, "Ram", 60000, 25, "infosis"};
    employee e3 = {1, "karthik", 70000, 35, "microsoft"};
    
    employee emp[3] = {e1, e2, e3};

    printf("Before sorting:\n");
    print_employee(emp, 3);
    printf("________================================____________________\n");
    bubble_sort(emp, 3);

    printf("\nAfter sorting:\n");
    print_employee(emp, 3);

    return 0;
}
