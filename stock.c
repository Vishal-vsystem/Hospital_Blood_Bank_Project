#include <stdio.h>
#include <string.h>

struct BloodStock {
    char bloodGroup[5];
    int units;
};

int main() {
    struct BloodStock stock[8] = {
        {"A+",0},{"A-",0},{"B+",0},{"B-",0},
        {"O+",0},{"O-",0},{"AB+",0},{"AB-",0}
    };

    FILE *file;
    char bloodGroup[5];
    int units, i;

    printf("Blood Group: ");
    scanf("%s", bloodGroup);

    printf("Units: ");
    scanf("%d", &units);

    for(i = 0; i < 8; i++)
        if(strcmp(stock[i].bloodGroup, bloodGroup) == 0)
            stock[i].units += units;

    file = fopen("stock.txt", "w");
    for(i = 0; i < 8; i++)
        fprintf(file, "%s %d\n",
                stock[i].bloodGroup,
                stock[i].units);

    fclose(file);
    printf("Stock Updated\n");
    return 0;
}