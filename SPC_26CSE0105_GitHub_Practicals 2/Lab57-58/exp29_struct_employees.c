#include <stdio.h>

struct Employee {
    int id;
    char name[30]; // Array within structure
    int bonus[3];  // Array within structure
};

int main() {
    struct Employee emp[5] = {
        {101, "Ananya", {1000, 1200, 1500}},
        {102, "Vikram", {900, 1100, 1000}},
        {103, "Meera",  {1500, 1600, 1400}},
        {104, "Rohan",  {800, 950, 1000}},
        {105, "Simran", {1100, 1300, 1250}}
    };
    int i;

    printf("--- Five Employee Records ---\n");
    for (i = 0; i < 5; i++) {
        printf("ID: %d | Name: %-8s | Bonuses: %d, %d, %d\n",
               emp[i].id, emp[i].name,
               emp[i].bonus[0], emp[i].bonus[1], emp[i].bonus[2]);
    }
    return 0;
}
