#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Vehicle {
    int vehicle_id;
    char vehicle_name[50];
    char vehicle_number[20];
    int capacity;
};

struct Vehicle v[100];
int count = 0;

// Function to add a vehicle
void addVehicle(){
    printf("\nEnter Vechile Id:");
    scanf("%d", &v[count].vehicle_id);

    printf("Enter Vehicle Name:");
    scanf("%s", v[count].vehicle_name);

    printf("Enter Vehicle Number:");
    scanf("%s", v[count].vehicle_number);
    
    printf("Enter Vehicle Capacity:");
    scanf("%d", &v[count].capacity);

    count++;

    printf("\nVehicle added Successfully!\n");
}

// function to display vehicles

void displayVehicles() {
    int i;
    if(count == 0){
        printf("\nNo Records Fount!\n");
        return;
    }
    printf("\nVehicle Details:\n");

    for(i = 0; i < count; i++) {
        printf("\nVehicle Id: %d", v[i].vehicle_id);
        printf("\nVehicle Name: %s", v[i].vehicle_name);;
        printf("\nVehicle Number: %s", v[i].vehicle_number);
        printf("\nVehicle Capacity: %d\n", v[i].capacity);
    }
}

// Function to search vehicle 
void searchVehicle() {
    int id, i , found = 0;

    printf("\nEnter Vehicle Id to search:");
    scanf("%d", &id);

    for(i = 0; i < count; i++) {
        if(v[i].vehicle_id == id) {
            printf("\nVehicle Found!\n");
            printf("\nVehicle Id: %d", v[i].vehicle_id);
            printf("\nVehicle Name: %s", v[i].vehicle_name);;
            printf("\nVehicle Number: %s", v[i].vehicle_number);
            printf("\nVehicle Capacity: %d\n", v[i].capacity);

            found = 1;
            break;
        }
    }

    if(!found) {
        printf("\nVehicle Not Found!\n");
    }
}

// function to delete vehicle 
void deleteVehicle() {
    int id, i, j, found = 0;

    printf("\nEnter Vehicle Id to Delete:");
    scanf("%d", &id);

    for (i = 0; i < count; i++) {
        if(v[i].vehicle_id == id) {
            for(j = i; j < count -1; j++) {
                v[j] = v[j + 1];
            }
            count--;
            found = 1;

            printf("\nVehicle Deleted Succesfully!\n");
            break;
        }
        if(found == 0){
            printf("\nVehicle not found!\n");
        }
    }
}

// Main function
int main() {
    int choice;
    while(1) {
        printf("\n");
        printf("TRANSPORT MANAGEMENT SYSTEM\n");
        printf("1. Add Vehicle\n");
        printf("2. Display Vehicles\n");
        printf("3. Search Vehicle\n");      
        printf("4. Delete Vehicle\n");
        printf("5. Exit\n");

        printf("Enter your choice:");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
            addVehicle();
            break;

            case 2:
            displayVehicles();
            break;

            case 3:
            searchVehicle();
            break;

            case 4:
            deleteVehicle();
            break;

            case 5:
            printf("\nThank you for using the Transport Management System. Visit Again!\n");
            exit(0);

            default:
            printf("\nInvalid Choice! Please try again.\n");
        }
    }
    return 0;
}

