#include <stdio.h>

#define SIZE 100

int arr[SIZE], n;

void display()
{
    int i;
    printf("Array: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

void linearSearch()
{
    int key, i, found = 0;
    printf("Enter element to search: ");
    scanf("%d", &key);

    for (i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            printf("Element found at position %d\n", i + 1);
            found = 1;
            break;
        }
    }
    if (found == 0)
        printf("Element not found\n");
}

void bubbleSort();
void binarySearch()
{
    int key, low = 0, high, mid;

    printf("Enter element to search: ");
    scanf("%d", &key);

    high = n - 1;

    bubbleSort();               // Sort array before binary search
    while (low <= high)
    {
        mid = (low + high) / 2;
        if (arr[mid] == key)
        {
            printf("Element found at position %d\n", mid + 1);
            return;
        }
        else if (key < arr[mid])
            high = mid - 1;
        else
            low = mid + 1;
    }

    printf("Element not found\n");
}

void bubbleSort()                       //Swaps adjacent elements
{
    int i, j, temp, swapped;

    for (i = 0; i < n - 1; i++)
    {
        swapped = 0;
        for (j = 0; j < n - 1 - i; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }
        if (swapped == 0)
            break;
    }
    printf("Sort completed\n");
    display();
}

void merge(int start, int mid, int end)
{
    int sortedArr[end - start + 1];  // Temporary array to store sorted elements

    int i = start;       // Points to first half
    int j = mid + 1;     // Points to second half
    int m = 0;            // Points to sortedArr
    int k;

    while (i <= mid && j <= end)            
    // Compare both halves and put smaller element first
    {
        if (arr[i] < arr[j])
        {
            sortedArr[m] = arr[i];  // Copy from first half
            i++;
        }
        else
        {
            sortedArr[m] = arr[j];  // Copy from second half
            j++;
        }

        m++;  // Move to next position
    }

    while (i <= mid)            
    {
        sortedArr[m] = arr[i];
        i++;
        m++;
    }

    while (j <= end)    // Copy remaining elements of second half
    {
        sortedArr[m] = arr[j];
        j++;
        m++;
    }

    for (k = start, m = 0; k <= end; k++, m++)              // Copy sorted elements back into original array
    {
        arr[k] = sortedArr[m];
    }
}

void mergeSort(int start, int end)
{
    int mid;

    if (start < end)  // Check if more than one element exists
    {
        mid = (start + end) / 2;  // Find middle index

        mergeSort(start, mid);      // Divide left half
        mergeSort(mid + 1, end);    // Divide right half

        merge(start, mid, end);     // Merge both halves in sorted order
    }
}

void selectionSort()                                    //Selects minimum element
{
    int i, j, min, temp;

    for (i = 0; i < n - 1; i++)
    {
        min = i;                                //index of smallest element     (consider the first element as minimum at start)
        for (j = i + 1; j < n; j++)             //compare every element with its next one if smaller then swap it with current...
        {                                       // Find the smallest element in the remaining array
            if (arr[j] < arr[min])
                min = j;                        // Update position of minimum element
        }

        temp = arr[i];      // Swap the minimum element with the current element
        arr[i] = arr[min];
        arr[min] = temp;
    }

    printf("Selection Sort completed\n");
    display();
}

void insertionSort()                            //	Inserts element in correct position
{
    int i, j, key;

    for (i = 1; i < n; i++)
    {
        key = arr[i];                       //current element to be inserted
        j = i - 1;                          //index of left side of current element
        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];            //shift elements to the right
            j--;
        }
        arr[j + 1] = key;                   //insert right side element to the left side
    }

    printf("Insertion Sort completed\n");
    display();
}

void quickSort(int low, int high)                       //	Pivot and partition
{
    int i, j, pivot, temp;

    if (low < high)
    {
        pivot = arr[low];
        i = low;
        j = high;

        //i used "i" pointer which moves to right and shifts higher numbers to right and "j" pointer moves from left to right shifts lower numbers to left
        while (i < j)                      
        {
            while(arr[i] <= pivot && i < high)             // Move i until an element greater than pivot is found
                i++; 

            while (arr[j] > pivot)                  // Move j until an element smaller than or equal to pivot is found
                j--; 

            if (i < j)                                  // Swap elements if pointers have not crossed
            {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }

        temp = arr[low];                // Place pivot at its correct position
        arr[low] = arr[j];
        arr[j] = temp;

        quickSort(low, j - 1);          // Sort left and right portions
        quickSort(j + 1, high);
    }
}

int main()
{
    int choice, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n <= 0 || n > SIZE)
    {
        printf("Invalid array size\n");
        return 0;
    }

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    do
    {
        printf("\n----- MENU -----\n");
        printf("1. Linear Search\n");
        printf("2. Binary Search\n");
        printf("3. Bubble Sort\n");
        printf("4. Selection Sort\n");
        printf("5. Insertion Sort\n");
        printf("6. Merge Sort\n");
        printf("7. Quick Sort\n");
        printf("8. Display Array\n");
        printf("9. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                linearSearch();
                break;

            case 2:
                binarySearch();
                break;

            case 3:
                bubbleSort();
                break;

            case 4:
                selectionSort();
                break;

            case 5:
                insertionSort();
                break;

            case 6:
                mergeSort(0, n - 1);
                printf("Merge Sort completed\n");
                display();
                break;

            case 7:
                quickSort(0, n - 1);
                printf("Quick Sort completed\n");
                display();
                break;

            case 8:
                display();
                break;

            case 9:
                printf("Exiting program\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while (choice != 9);

    return 0;
}