#include <stdio.h>
#include <string.h>

struct Student
{
    int id;
    float marks;
    char name[50];
};

int main()
{
    struct Student Arun, Apu;
    Arun.id = 1;
    Apu.id = 2;

    Arun.marks = 75.5;
    Apu.marks = 77.5;

    strcpy(Arun.name, "Arun Senapati");
    strcpy(Apu.name, "Apu");

    printf("Name of Arun is %s \n", Arun.name);
    return 0;
}