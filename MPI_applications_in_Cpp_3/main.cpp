#include <iostream>
#include <mpi.h>
#include <string>
//#include <bits/stdc++.h> // for abs()

/* ----------------Student Details-----------------

Student Name : Mohamed Fadel Bucharaya El Manssouri
Student ID : 3089448

---------------------------------------------------
*/

//Global variables
int World_rank, World_size;

// Helper method: Print an array (by looping through it)
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}

// Helper method: decode a block of 2 
/*explaination= takes 2 ints (traits them as a vector "block of 2 int") then takes in a matrix of 2x2, multplies them and mod by 26.
return = decodedBlock = (block*matrix) mod 26 //matrix is an invese
*/
void decodeBlock(int block[2], int invMatrix[2][2], int decodedBlock[2]) {
    for (int i = 0; i < 2; i++) {
        decodedBlock[i] = 0;
        for (int j = 0; j < 2; j++) {
            decodedBlock[i] += block[j] * invMatrix[i][j];
        }
        // for it to work for both positive and negative numbers
        decodedBlock[i] = ((decodedBlock[i] % 26) + 26) % 26; 
    }

}

// Helper method: calculateInvDeterminant() ; calculate the determinant of a 2*2 matrix and return its modular inverse mod 26
int calculateInvDeterminant(int matrix[2][2]){
    //calculating determinant modulo 26
    int det = (matrix[0][0] * matrix[1][1]) - (matrix[0][1] * matrix[1][0]); // det == determinant ; invDet == inverse determinant/ modulat inverse
    det = ((det % 26) + 26) % 26;
    // planting the table
    int tableDet[12] = {1, 3, 5, 7, 9, 11, 15, 17, 19, 21, 23, 25};
    int tableInvDet[12] = {1, 9, 21, 15, 3, 19, 7, 23, 11, 5, 17, 25};
    // looping throut the det good possibalities and giving invDet it's corresponding value
    for (int i=0; i<12 ; i++){
        if (det == tableDet[i]){
            int invDet = tableInvDet[i];
            return invDet;
            //std::cout << "the determinant has a modulate inverse and it's : " << invDet << std::endl;
        }
    }
    //if invDet wasn't found
    std::cout << "the determinant has no modulate inverse" << std::endl;
    return -1;
        
}

// helper method: calculateInverse() ; calculate the modulo inverse of a 2*2 matrix and return it

/*void calculateInverse(int matrix[2][2]){
    //check matrix is not non-invertible
    int nullmatrix[2][2] = {{0, 0}, {0, 0}};
    if (matrix == nullmatrix){
        std::cout << "the matrix is non-invertible" << std::endl;
        return;
    }
    //calculate the inverse
    int inv = 1 / ((matrix[0][0]*matrix[1][1])-(matrix[0][1]*matrix[1][0]));
    //modulo 26
    inv = ((inv % 26) + 26) % 26;

}*/



// Main method
int main(int argc, char **argv) {
    // Initialize the MPI environment
    MPI_Init(&argc, &argv);

    // Get the number of processes
    MPI_Comm_size(MPI_COMM_WORLD, &World_size);
    // Get the rank of the process
    MPI_Comm_rank(MPI_COMM_WORLD, &World_rank);

    //**********************************************WORK***************************************************

    // Debbuging: check the processes---------------------CHECKED
    /*
    std::cout << "Process " << World_rank << " is working, and the size of the world is " << World_size << std::endl;
    */

    // Debbuging: check printArray method---------------------CHECKED
    /*
    int size = 5;
    char arr[size] = {'a','b','c','d','e'};
    if (World_rank == 0) {
        printArray(arr, size);
    }*/

    // Debbuging: check decodeBlock method---------------------CHECKED
    /*
    int block[2] = {1, 2};
    int invMatrix[2][2] = {{1, 2}, {3, 4}};
    int decodedBlock[2];
    if(World_rank == 0) {
        decodeBlock(block, invMatrix, decodedBlock);
        std::cout << "Decoded Block: ";
        printArray((int*)decodedBlock, 2);
    }
    */

    // Debbugging: check calculateInvDeterminant method---------------------CHECKED
    /*
    int matrix[2][2] = {{3, 2}, {1, 3}};
    if(World_rank == 0) {
        int invDet = calculateInvDeterminant(matrix);
        std::cout << "Inverse Determinant: " << invDet << std::endl;
    }*/



    //**********************************************DONE***************************************************

    //finalize the MPI environment
    MPI_Finalize();
    // Return 0 to indicate successful execution
    return 0;
}   


/*---------------Machine Details-----------------
OS : Ubuntu 22.04.3 LTS
Processor : AMD Ryzen 7 5800X 8-Core Processor
Core(s) : 8
Socket(s) : 1
Memory : 15Gb 
*/

