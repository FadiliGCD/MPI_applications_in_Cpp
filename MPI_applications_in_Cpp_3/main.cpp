#include <iostream>
#include <mpi.h>
#include <string>

/* ----------------Student Details-----------------

Student Name : Mohamed Fadel Bucharaya El Manssouri
Student ID : 3089448

---------------------------------------------------
*/

//Global variables
int World_rank, World_size;

// Helper method: Print an array (by looping through it)
void printArray(char *arr, int size) {
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}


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