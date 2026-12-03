#include <stdio.h>
int globalVar = 100; 

int main() {
    int studentCount = 60;         
    float averageScore = 84.75f;  
    char sectionGrade = 'A';        
    const int MAX_MARKS = 100;      

    printf("Global Var: %d\n", globalVar);
    printf("Students: %d, Avg: %.2f, Grade: %c, Max: %d\n",
           studentCount, averageScore, sectionGrade, MAX_MARKS);
    return 0;
}
