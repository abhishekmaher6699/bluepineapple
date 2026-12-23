#include<stdio.h>


int occupancy[8][8] = {
    {0, 1, 0, 0, 0, 0, 0, 1},
    {0, 0, 0, 0, 1, 0, 0, 1},
    {-1,-1,-1,-1,-1,-1,-1,-1},
    {1, 0, 0, 1, 0, 0, 1, 0},
    {1, 0, 0, 0, 0, 0, 1, 0},
    {-1,-1,-1,-1,-1,-1,-1,-1},
    {0, 0, 0, 0, 1, 0, 0, 0},
    {0, 0, 1, 0, 0, 0, 0, 0}
};

int isEmptyForCar(int slot) {

    int row = ((slot - 1) / 8) * 3;
    int col = ((slot-1) % 8);

    if (occupancy[row][col] == 0 && occupancy[row+1][col] == 0) {
        return 1;
    }

    return 0;

}

int isEmptyForBike(int slot) {

    int section = (slot - 1) / 8;
    
    int row = section * 3;
    int col = ((slot-1) % 8);
    

    if (section == 1) {

        if (occupancy[row][col] == 0 || occupancy[row+1][col] == 0) {
            return 1;
        } 

        return 0;

    } else {

        int offset = section / 2;
        int adjacentRow = row + 1 - offset;

        if (occupancy[adjacentRow][col] == 0) {
            return 1;
        }

        return 0;
    }


}

int main() {

    int slot;
    char vechileType;
    
    printf("Car or Bike? (c/b): ");
    scanf("%c", &vechileType);

    if (vechileType != 'c' && vechileType != 'b') {
        printf("Invalid Vechile type.");
        return 0;
    }

    printf("Enter the spot number: ");
    scanf("%d", &slot);

    if (slot < 1 || slot > 24) {
        printf("Invalid Slot. Chose from 1 to 24.");
        return 0;
    }

    if (vechileType == 'c') {

        int empty = isEmptyForCar(slot);
        
        if (empty) {
            printf("Spot is empty. Car can be parked");
        } else {
            printf("Spot is occupied. Oops");
        }
    } else {
        
        int empty = isEmptyForBike(slot);
        
        if (empty) {
            printf("Spot is empty. Bike can be parked");
        } else {
            printf("Spot is occupied");
        }
    }

    return 0;
}