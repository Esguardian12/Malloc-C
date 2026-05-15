#include <stdio.h>
#include <stdlib.h>

int main(){

    /* malloc() = A function in C that dynamically allocates a specified number of bytes in memory.
                  Its short for memory allocation.
    */

    int number = 0;
    printf("Enter the number of grades: ");
    scanf("%d", &number);

    char *grades = malloc(number * sizeof(char));

//  int size = sizeof(grades) / sizeof(grades[0])

    if(grades == NULL){                         // If you dereference a null pointer its dangerous, it can cause a segmentation fault occurs when a 
        printf("Memory allocation failed!\n");  // memory location that is not allowed to access, or attempts to access a memory location in a way  
        return 1;                               // that is not allowed
    }

    for(int i = 0; i < number; i++){
        printf("Enter grade #%d: ", i + 1);
        scanf(" %c", &grades[i]);
    }

    for(int i = 0; i < number; i++){
        printf("%c ", grades[i]);
    }

    free(grades); // returning "rented" space back to the OS
    grades = NULL; // avoids dangling pointers 


    return 0;
}