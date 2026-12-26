#include <stdio.h>
#include <string.h>


   struct student {
        int roll_no;
        float cgpa;
        char name [50];  
   };

int main() {
struct student ece[100];
ece [0].roll_no = 1664;
ece [0].cgpa = 10.0;
    strcpy(ece[0]. name, "darsh");
    printf("name = %s \n", ece[0].name);
    printf("name = %d \n", ece[0].roll_no);
    printf("name = %f \n", ece[0].cgpa);
#include <limits.h>

int main() {
    int arr[] = {12, 35, 1, 10, 34, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    // Initialize largest and second largest to the minimum possible integer
    int largest = INT_MIN;
    int second_largest = INT_MIN;

    for (int i = 0; i < n; i++) {
        // If current element is greater than largest, update both
        if (arr[i] > largest) {
            second_largest = largest;
            largest = arr[i];
        } 
        // If current element is between largest and second_largest (and not a duplicate)
        else if (arr[i] > second_largest && arr[i] != largest) {
            second_largest = arr[i];
        }
    }

    if (second_largest == INT_MIN) {
        printf("There is no second largest element.\n");
    } else {
        printf("The second largest element is: %d\n", second_largest);
    }

    return 0;
}
