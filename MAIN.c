#include <stdio.h>
#include <string.h>
#define MAX 50

struct Item {
    char name[50];
    char category[30];
    char location[50];
    int day;
};

void addLostItem(struct Item lost[], int *lostCount);
void addFoundItem(struct Item found[], int *foundCount,
                  struct Item lost[], int *lostCount);
void displayItems(const struct Item arr[], int count, const char type[]);  // const added

int main() {
    struct Item lost[MAX];
    struct Item found[MAX];
    int lostCount = 0;
    int foundCount = 0;
    int choice;

    do {
        printf("\n===== LOST & FOUND MANAGEMENT SYSTEM =====\n");
        printf("1. Add Lost Item\n");
        printf("2. Add Found Item\n");
        printf("3. Display Lost Items\n");
        printf("4. Display Found Items\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar();   // remove newline

        switch(choice) {
            case 1:
                addLostItem(lost, &lostCount);
                break;
            case 2:
                addFoundItem(found, &foundCount, lost, &lostCount);
                break;
            case 3:
                displayItems(lost, lostCount, "Lost");
                break;
            case 4:
                displayItems(found, foundCount, "Found");
                break;
            case 5:
                printf("Exiting system...\n");
                break;
            default:
                printf("Invalid choice! Try again.\n");
        }
    } while(choice != 5);

    return 0;
}
void addLostItem(struct Item lost[], int *lostCount) {
    if(*lostCount >= MAX) {
        printf("Storage Full!\n");
        return;
    }

    printf("\nEnter Item Name: ");
    fgets(lost[*lostCount].name, sizeof(lost[*lostCount].name), stdin);
    lost[*lostCount].name[strcspn(lost[*lostCount].name, "\n")] = 0;

    printf("Enter Category: ");
    fgets(lost[*lostCount].category, sizeof(lost[*lostCount].category), stdin);
    lost[*lostCount].category[strcspn(lost[*lostCount].category, "\n")] = 0;

    printf("Enter Location Lost: ");
    fgets(lost[*lostCount].location, sizeof(lost[*lostCount].location), stdin);
    lost[*lostCount].location[strcspn(lost[*lostCount].location, "\n")] = 0;

    printf("Enter Day: ");
    scanf("%d", &lost[*lostCount].day);
    getchar();   
    (*lostCount)++;
    printf("Lost item added successfully!\n");
}


void addFoundItem(struct Item found[], int *foundCount,
                  struct Item lost[], int *lostCount) {

    if(*foundCount >= MAX) {
        printf("Storage Full!\n");
        return;
    }

    printf("\nEnter Item Name: ");
    fgets(found[*foundCount].name, sizeof(found[*foundCount].name), stdin);
    found[*foundCount].name[strcspn(found[*foundCount].name, "\n")] = 0;

    printf("Enter Category: ");
    fgets(found[*foundCount].category, sizeof(found[*foundCount].category), stdin);
    found[*foundCount].category[strcspn(found[*foundCount].category, "\n")] = 0;

    printf("Enter Location Found: ");
    fgets(found[*foundCount].location, sizeof(found[*foundCount].location), stdin);
    found[*foundCount].location[strcspn(found[*foundCount].location, "\n")] = 0;

    printf("Enter Day: ");
    scanf("%d", &found[*foundCount].day);
    getchar();

    printf("\nChecking for match...\n");
    int match = 0;
    for(int i = 0; i < *lostCount; i++) {
        if(strcmp(found[*foundCount].name, lost[i].name) == 0 &&
           strcmp(found[*foundCount].category, lost[i].category) == 0) {

            printf("MATCH FOUND!\n");
            printf("Lost at: %s\n", lost[i].location);
            printf("Day Lost: %d\n", lost[i].day);
            printf("The lost item has been removed from the lost list.\n");

            // Remove the matched lost item by shifting the remaining elements
            for(int j = i; j < *lostCount - 1; j++) {
                lost[j] = lost[j + 1];
            }
            (*lostCount)--;   
            match = 1;
            break;
        }
    }

    if(match == 0) {
        printf("No match found. Owner will be informed when matched.\n");
    }

    (*foundCount)++;   
}
void displayItems(const struct Item arr[], int count, const char type[]) {
    if(count == 0) {
        printf("\nNo %s items available.\n", type);
        return;
    }

    printf("\n--- %s Items ---\n", type);
    for(int i = 0; i < count; i++) {
        printf("\nItem %d\n", i + 1);
        printf("Name: %s\n", arr[i].name);
        printf("Category: %s\n", arr[i].category);
        printf("Location: %s\n", arr[i].location);
        printf("Day: %d\n", arr[i].day);
    }
}