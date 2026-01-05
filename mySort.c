#include <stdio.h>
#include <string.h>
#include <stdlib.h>


void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

// Bubble Sort
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1])
                swap(&arr[j], &arr[j + 1]);
        }
    }
}


// Insertion Sort
void insertionSort(int arr[], int n) {
    // Loop through the array starting from the second element (index 1)
    for (int i = 1; i < n; ++i) {
        int key = arr[i]; // Store the value of the current element as the key
        int j = i - 1;

        // If the current element is smaller than the elements before move the larger elements up
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1; // Move j one position to the left
        }
        
        // Place the key in its correct position
        arr[j + 1] = key;
    }
}

//Merge Sort 
void merge(int arr[], int l, int mid, int r) { //merges two sides of a given array

    // Create temporary arrays to hold the elements of the left and right sides
    int n1 = mid - l + 1; 
    int n2 = r - mid; 
    int L[n1], R[n2];  

    for (int i = 0; i < n1; i++) //Creating left subarray
        L[i] = arr[l + i];

    for (int i = 0; i < n2; i++) //Creating right subarray
        R[i] = arr[mid + 1 + i];
    

    // Pick the smaller element from L[] and R[] till end of one of the arrays is reached
    int i = 0; // Initial index for L[]
    int j = 0; // Initial index for R[]
    int k = l; // Initial index for the merged subarray in arr[]

    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) { //if L[] is smaller
            arr[k] = L[i]; 
            i++; // move to the next element in left array
        } else {
            arr[k] = R[j]; // if R[j] is smaller
            j++; // move to the next element in R[]
        }
        k++; // Move to the next position in arr[]
    }

    // Copy any remaining elements of L[]
    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }

    // Copy any remaining elements of R[]
    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
}

void mergeSort(int arr[], int l, int r) {
    // Check if the array has more than one element
    if (l < r) {
        int mid = l + (r - l) / 2; // Calculate the midpoint to split the array
        
        // Recursively sort left and right sides starting with sorting two element long sections
        mergeSort(arr, l, mid);
        mergeSort(arr, mid + 1, r);

        merge(arr, l, mid, r); //sort and merge each section together
    }
}


//Heap Sort
void heap(int arr[], int n, int i) {
    int max = i; //stores max value found in a sub portion
    int l = 2 * i + 1; 
    int r = 2 * i + 2;

    //Udate max value found
    if (l < n && arr[l] > arr[max])
        max = l;

    if (r < n && arr[r] > arr[max])
        max = r;

    //If max isn't initial max change the order to store max in the order it should be stored in
    if (max != i) {
        swap(&arr[i], &arr[max]);
        heap(arr, n, max); // Find max in the subtree rooted at the new maximum value
    }
}


void heapSort(int arr[], int n) {
    //Build a max heap
    for (int i = n / 2 - 1; i >= 0; i--)
        heap(arr, n, i);

    //Extract elements from the heap one by one
    for (int i = n - 1; i >= 0; i--) {
        swap(&arr[0], &arr[i]); //Move the current root (largest element) to the end of the array
        heap(arr, i, 0);
    }
}


//Counting Sort
void countingSort(int arr[], int n) {
    //Find the maximum and minimum elements
    int max = arr[0];
    int min = arr[0];
    
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) max = arr[i];
        if (arr[i] < min) min = arr[i];
    }

    //Calculate range and allocate memory for count array
    int range = max - min + 1;
    int* count = (int*)calloc(range, sizeof(int));
    if (count == NULL) {
        // Memory allocation failure
        fprintf(stderr, "Memory allocation failed!\n");
        return;
    }

    int output[n];

    //Store the count of each element
    for (int i = 0; i < n; i++) {
        count[arr[i] - min]++;
    }

    //Change count[i] so that it contains the position of this element in the output array
    for (int i = 1; i < range; i++) {
        count[i] += count[i - 1];
    }

    //Build the output array
    for (int i = n - 1; i >= 0; i--) {
        output[count[arr[i] - min] - 1] = arr[i];
        count[arr[i] - min]--;
    }

    //Copy the output array to arr[]
    for (int i = 0; i < n; i++) {
        arr[i] = output[i];
    }

    //Free the allocated memory
    free(count);
}