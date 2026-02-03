#include <stdio.h>

struct Donor {
    int id, age;
    char name[20], bloodGroup[5];
};

int main() {
    FILE *file;
    struct Donor donor;

    file = fopen("donor.txt", "a");

    printf("ID: ");
    scanf("%d", &donor.id);

    printf("Name: ");
    scanf(" %[^\n]", donor.name);

    printf("Blood Group: ");
    scanf("%s", donor.bloodGroup);

    printf("Age: ");
    scanf("%d", &donor.age);

    fprintf(file, "%d %s %s %d\n",
            donor.id,
            donor.name,
            donor.bloodGroup,
            donor.age);

    fclose(file);
    printf("Donor Saved\n");
    return 0;
}