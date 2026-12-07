/* Implement in C to store the information of five employees using both concepts i.e. array of structure and array within structure. */
#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float quarterlyBonus[4];
};

int main() {
    struct Employee emp[5] = {
        {1, "Rohan", {1000, 1200, 1100, 1500}},
        {2, "Simran", {1300, 1400, 1250, 1600}},
        {3, "Kabir", {900, 950, 1000, 1100}},
        {4, "Meera", {1500, 1550, 1600, 1700}},
        {5, "Vikram", {1100, 1150, 1200, 1300}}
    };

    for (int i = 0; i < 5; i++) {
        printf("ID: %d | Name: %-8s | Q1-Q4 Bonuses: %.0f, %.0f, %.0f, %.0f\n",
               emp[i].id, emp[i].name,
               emp[i].quarterlyBonus[0], emp[i].quarterlyBonus[1],
               emp[i].quarterlyBonus[2], emp[i].quarterlyBonus[3]);
    }
    return 0;
}
