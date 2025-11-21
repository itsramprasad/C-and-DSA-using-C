#include <stdio.h>

struct student {
    int id;
    char name[20];
    double cgpa;
};

void read_data(struct student *s) {
    printf("Enter the ID: ");
    scanf("%d", &s->id);
    
    printf("Enter the Name: ");
    scanf("%s", s->name);  

    printf("Enter the CGPA: ");
    scanf("%lf", &s->cgpa);  
}

int main() {
    struct student s1, s2, s3;
    
    read_data(&s1);
    read_data(&s2);
    read_data(&s3);
    
    printf("%d %s %.2lf\n", s1.id, s1.name, s1.cgpa);
    printf("%d %s %.2lf\n", s2.id, s2.name, s2.cgpa);
    printf("%d %s %.2lf\n", s3.id, s3.name, s3.cgpa);

    return 0;
}
