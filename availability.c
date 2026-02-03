#include <stdio.h>
#include <string.h>

struct BloodStock {
    char bloodGroup[5];
    int units;
};

int main() {
    FILE *file;
    struct BloodStock stock;
    char bloodGroup[5];

    file = fopen("stock.txt", "r");

    printf("Blood Group: ");
    scanf("%s", bloodGroup);

    while(fscanf(file, "%s %d",
                 stock.bloodGroup,
                 &stock.units) != EOF)
        if(strcmp(stock.bloodGroup, bloodGroup) == 0) {
            printf("Available: %d units\n", stock.units);
            fclose(file);
            return 0;
        }

    printf("Not Available\n");
    fclose(file);
    return 0;
}