#include <stdio.h>

int main() {

    int arr[100];          // fixed-size array: memory for 100 integers is reserved
                           // this size never changes, only how much we USE changes

    int n, pos;            // n = logical number of valid elements in the array
                           // pos = index where the element should be deleted

    printf("Enter number of elements: ");
    scanf("%d", &n);       // user decides how many array elements are meaningful

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);   // store user input sequentially in memory
                                // arr[i] accesses the VALUE at index i
    }

    printf("Enter position to delete (0 to %d): ", n - 1);
    scanf("%d", &pos);     // position uses 0-based indexing (C rule, not choice)

    // boundary check:
    // ensures we do not access memory outside the valid array range
    if (pos < 0 || pos >= n) {
        printf("Invalid position\n");
        return 0;          // stop the program to avoid undefined behavior
    }

    // deletion logic:
    // shift every element after 'pos' one step to the left
    // this overwrites the element we want to "delete"
    for (int i = pos; i < n - 1; i++) {
        arr[i] = arr[i + 1];   // copy value from the right into current position
    }

    n--;                   // reduce logical size by 1
                           // memory is unchanged; we just ignore the last element now

    printf("Array after deletion:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]); // print only the valid (logical) part of the array
    }

    return 0;              // program ends successfully
}

