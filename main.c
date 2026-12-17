#include <stdio.h>
#include <stdlib.h>

void acceptArray(int intArr[], int n);
void displayArray(int intArr[], int n);

int insertElementAtPosition(int intArr[], int n, int pos, int value);
int deleteElementAtPosition(int intArr[], int n, int pos);
int deleteElementFromLeftToRight(int intArr[], int n, int value);
int deleteElementFromRightToLeft(int intArr[], int n, int value);
int deleteAllElementsUsingValue(int intArr[], int n, int value);

int linearSearchTechnique1(int intArr[], int n, int value);
int linearSearchTechnique2(int intArr[], int n, int value);
int linearSearchTechnique3Sorted(int intArr[], int n, int value);
void linearSearchTechnique4Multiple(int intArr[], int n, int value);
int *linearSearchTechnique5IndexArray(int intArr[], int n, int value, int *size);

int binarySearch(int intArr[], int startIndex, int endIndex, int value);
int binarySearchUsingRecursion(int intArr[], int startIndex, int endIndex, int value);

void bubbleSort(int intArr[], int n);
void selectionSort(int intArr[], int n);
void insertionSort(int intArr[], int n);

int getMax(int intArr[], int n);
int getMin(int intArr[], int n);
int getMaxElementIndex(int intArr[], int n);
int getMinElementIndex(int intArr[], int n);

int largest(int intArr[], int n);
int secondLargest(int intArr[], int n);
int thirdLargest(int intArr[], int n);
int anyLargest(int intArr[], int n, int position);

int smallest(int intArr[], int n);
int secondSmallest(int intArr[], int n);
int thirdSmallest(int intArr[], int n);
int anySmallest(int intArr[], int n, int position);

int removeDuplicateElements(int intArr[], int n);


int main(){

    int intArr[100], *indexArr;
    int choice, n = 0 , pos, value, index, size;

    while(1){

            printf("\n--------------------------------");
            printf("\n1. Accept Array");
            printf("\n2. Display Array");
            printf("\n3. Insert element at a position");
            printf("\n4. Delete element from a position");
            printf("\n5. Delete element from Left to Right using value");
            printf("\n6. Delete element from Right to Left using value");
            printf("\n7. Delete all elements of particular value");

            printf("\n\n---------Searching Algorithms----------");
            printf("\n8. Linear Search (Technique 1)");
            printf("\n9. Linear Search (Technique 2)");
            printf("\n10. Linear Search (Technique 3) Sorted Array");
            printf("\n11. Linear Search (Technique 4) Multiple Search");
            printf("\n12. Linear Search (Technique 5) Multiple Search - Array Return");
            printf("\n13. Binary Search - Sorted Array");
            printf("\n14. Binary Search Using Recursion - Sorted Array");

            printf("\n\n---------Sorting Algorithms----------");
            printf("\n15. Bubble sort");
            printf("\n16. Selection sort");
            printf("\n17. Insertion sort");

            printf("\n\n---------Min/Max----------");
            printf("\n18. Any max element search");
            printf("\n19. Any min element search");

            printf("\n20. Find max element index");
            printf("\n21. Find min element index");

            printf("\n22. Find Largest element");
            printf("\n23. Find 2nd Largest element");
            printf("\n24. Find 3rd Largest element");
            printf("\n25. Find any Largest element");

            printf("\n26. Find Smallest element");
            printf("\n27. Find 2nd Smallest element");
            printf("\n28. Find 3rd Smallest element");
            printf("\n29. Find any Smallest element");

            printf("\n30. Remove duplicate elements from array");


            printf("\n--------------------------------");

            printf("\nEnter your choice : ");
            scanf("%d", &choice);

            switch(choice){

            case 1 :
                printf("\nHow many elements you want :");
                scanf("%d",&n);
                acceptArray(intArr, n);
                printf("\nArray accepted...!");
                break;

            case 2:
                displayArray(intArr, n);
                break;

            case 3 :
                printf("\nEnter Position : ");
                scanf("%d", &pos);
                printf("\nEnter Value of element : ");
                scanf("%d", &value);
                n = insertElementAtPosition(intArr, n, pos, value);
                break;

            case 4 :
                printf("\nEnter Position : ");
                scanf("%d", &pos);
                n = deleteElementAtPosition(intArr, n, pos);
                break;

            case 5 :
                printf("\nEnter Value : ");
                scanf("%d", &value);
                n = deleteElementFromLeftToRight(intArr, n, value);
                break;

            case 6 :
                printf("\nEnter Value : ");
                scanf("%d", &value);
                n = deleteElementFromRightToLeft(intArr, n, value);
                break;

            case 7 :
                printf("\nEnter Value : ");
                scanf("%d", &value);
                n = deleteAllElementsUsingValue(intArr, n, value);
                break;

            case 8 :
                printf("\nEnter value you want to search : ");
                scanf("%d", &value);
                index = linearSearchTechnique1(intArr,n,value);
                if(index != -1)
                    printf("\n%d element is found at index %d", value, index);
                else
                    printf("\n%d element is not found in array", value);
                break;

            case 9 :
                printf("\nEnter value you want to search : ");
                scanf("%d", &value);
                index = linearSearchTechnique2(intArr,n,value);
                if(index != -1)
                    printf("\n%d element is found at index %d", value, index);
                else
                    printf("\n%d element is not found in array", value);
                break;

            case 10 :
                printf("\nEnter value you want to search : ");
                scanf("%d", &value);
                index = linearSearchTechnique3Sorted(intArr,n,value);
                if(index != -1)
                    printf("\n%d element is found at index %d", value, index);
                else
                    printf("\n%d element is not found in array", value);
                break;

            case 11 :
                printf("\nEnter value you want to search : ");
                scanf("%d", &value);
                linearSearchTechnique4Multiple(intArr,n,value);
                break;

            case 12 :
                printf("\nEnter value you want to search : ");
                scanf("%d", &value);
                indexArr = linearSearchTechnique5IndexArray(intArr,n,value,&size);
                if(size == 0)
                    printf("\nElements not found");
                else{
                    printf("\n");
                    for(int i = 0; i < size; i++)
                        printf("%d\t",indexArr[i]);
                }

            case 13 :
                printf("\nEnter value you want to search : ");
                scanf("%d", &value);
                index = binarySearch(intArr, 0, n-1, value);
                if(index != -1)
                    printf("\n%d element is found at index %d", value, index);
                else
                    printf("\n%d element is not found in array", value);
                break;

            case 14 :
                printf("\nEnter value you want to search : ");
                scanf("%d", &value);
                index = binarySearchUsingRecursion(intArr, 0, n-1, value);
                if(index != -1)
                    printf("\n%d element is found at index %d", value, index);
                else
                    printf("\n%d element is not found in array", value);
                break;

            case 15 :
                bubbleSort(intArr, n);
                printf("\nSorting Success!!!");
                break;

            case 16 :
                selectionSort(intArr, n);
                printf("\nSorting Success!!!");
                break;

            case 17 :
                insertionSort(intArr, n);
                printf("\nSorting Success!!!");
                break;

            case 18 :
                value = getMax(intArr, n);
                printf("\nMax element = %d",value);
                break;

            case 19 :
                value = getMin(intArr, n);
                printf("\nMin element = %d",value);
                break;

            case 20 :
                index = getMaxElementIndex(intArr, n);
                printf("\nMax element index = %d",index);
                break;

            case 21 :
                index = getMinElementIndex(intArr, n);
                printf("\nMin element index = %d",index);
                break;

            case 22 :
                value = largest(intArr, n);
                printf("\nFirst Largest element : %d",value);
                break;

            case 23 :
                value = secondLargest(intArr, n);
                printf("\nSecond Largest element : %d",value);
                break;

            case 24 :
                value = thirdLargest(intArr, n);
                printf("\nThird Largest element : %d",value);
                break;

            case 25 :
                printf("\nEnter position you want : ");
                scanf("%d", &pos);
                value = anyLargest(intArr, n, pos);
                printf("\n%d th Largest element : %d",pos,value);
                break;

            case 26 :
                value = smallest(intArr, n);
                printf("\nFirst Smallest element : %d",value);
                break;

            case 27 :
                value = secondSmallest(intArr, n);
                printf("\nSecond Smallest element : %d",value);
                break;

            case 28 :
                value = thirdSmallest(intArr, n);
                printf("\nThird Smallest element : %d",value);
                break;

            case 29 :
                printf("\nEnter position you want : ");
                scanf("%d", &pos);
                value = anySmallest(intArr, n, pos);
                printf("\n%d th Smallest element : %d",pos,value);
                break;

            case 30 :
                n = removeDuplicateElements(intArr, n);
                printf("\nRemoving duplicate elements successful.");
                break;


            }

    }

    return 0;
}

void acceptArray(int intArr[], int n){

    printf("\n");

       for(int i = 0; i < n; i++){

        printf("\nEnter element at [%d] : ", i+1);
        scanf("%d", &intArr[i]);

       }


}

void  displayArray(int intArr[], int n){

        if(n == 0){

            printf("\nEmpty Array...!");

        } else {

            for(int i = 0; i < n; i++){

                printf("%d  ",intArr[i]);

            }
        }
}


int insertElementAtPosition(int intArr[], int n, int pos, int value){

    if(pos <= 0 || pos > n + 1){

        printf("\nInsertion failed..!");
        return n;
    }

    for(int i = n; i > pos - 1; i--)
        intArr[i] = intArr[i - 1];

    intArr[pos-1] = value;

    printf("\nInsertion successful..!");

    return n + 1;
}

int deleteElementAtPosition(int intArr[], int n, int pos){

    if(pos <= 0 || pos > n){

        printf("\nDeletion failed..!");
        return n;
    }

    for(int i = pos - 1; i < n - 1 ; i++)
        intArr[i] = intArr[i+1];

        printf("\nDeletion successful..!");

    return n-1;

}

int deleteElementFromLeftToRight(int intArr[], int n, int value){

    for(int i = 0; i < n; i++){

        if(intArr[i] == value)
              return deleteElementAtPosition(intArr, n, i+1);

    }

    printf("\nDeletion Failed...Element Not Found...!");
    return n;

}

int deleteElementFromRightToLeft(int intArr[], int n, int value){

   for(int i = n -1; i >= 0; i--){

        if(intArr[i] == value)
              return deleteElementAtPosition(intArr, n, i+1);

   }

   printf("\nDeletion Failed...Element Not Found...!");
   return n;

}

int deleteAllElementsUsingValue(int intArr[], int n, int value){

    int flag = 0;

    for(int i = 0; i < n; ){

        if(intArr[i] == value){

                n = deleteElementAtPosition(intArr, n, i+1);
                flag = 1;
        }

        else
                i++;

    }

    if(!flag)
        printf("\n%d is not found in array",value);

    return n;
}

int linearSearchTechnique1(int intArr[], int n, int value){

     for(int i = 0; i < n; i++){

        if(intArr[i] == value)
            return i;

     }

     return -1;

}

int linearSearchTechnique2(int intArr[], int n, int value){

    int i;

    for(i = 0; i < n && intArr[i] != value ; i++);

    if(i < n && intArr[i] == value)
        return i;

    return -1;

}

int linearSearchTechnique3Sorted(int intArr[], int n, int value){

     int i;

     for(i = 0; i < n && intArr[i] < value; i++);

     if(i < n && intArr[i] == value)
        return i;

     return -1;

}

void linearSearchTechnique4Multiple(int intArr[], int n, int value){

     int flag = 0;

     for(int i = 0; i < n; i++){

        if(intArr[i] == value)
        {
            printf("\n%d found at index %d", value, i);
            flag = 1;
        }

     }

     if(!flag)
        printf("\n%d not found in array", value);
}

int *linearSearchTechnique5IndexArray(int intArr[], int n, int value, int *size){

     int indexArr1[n], n1 = 0;

     for(int i = 0; i < n; i++){

        if(intArr[i] == value)
            indexArr1[n1++] = i;

     }

     int *indexArr = (int*)malloc(sizeof(int)*n1);

     for(int i = 0; i < n1; i++)
        indexArr[i] = indexArr1[i];

     *size = n1;

     return indexArr;

}

int binarySearch(int intArr[], int startIndex, int endIndex, int value){

     while(startIndex <= endIndex){

        int midIndex = (startIndex + endIndex) / 2;

        if(intArr[midIndex] == value)
            return midIndex;

        if(intArr[midIndex] < value)
            startIndex =  midIndex + 1;

        else if(intArr[midIndex] > value)
            endIndex = midIndex - 1;

     }

     return -1;

}

int binarySearchUsingRecursion(int intArr[], int startIndex, int endIndex,int value){

     if(startIndex <= endIndex){

        int midIndex = (startIndex + endIndex) / 2;

        if(intArr[midIndex] == value)
            return midIndex;

        if(intArr[midIndex] < value)
            return binarySearch(intArr , midIndex+1 , endIndex, value);

        else if(intArr[midIndex] > value)
            return binarySearch(intArr, startIndex, midIndex-1, value);

     }

     return -1;

}

void bubbleSort(int intArr[], int n){

   for(int i = 1; i < n; i++){

       for(int j = 0; j < n - i; j++){

            if(intArr[j] > intArr[j+1]){

                int temp = intArr[j];
                intArr[j] = intArr[j+1];
                intArr[j+1] = temp;

            }

       }

   }

}

void selectionSort(int intArr[], int n){

    for(int i = 0; i < n - 1; i++){

        for(int j = i + 1; j < n; j++){

            if(intArr[i] > intArr[j]){

                int temp = intArr[i];
                intArr[i] = intArr[j];
                intArr[j] = temp;
            }

        }

    }

}

void insertionSort(int intArr[], int n){

    for(int i = 1; i < n; i++){

        int temp = intArr[i], j;
        for(j = i - 1; j >= 0 && intArr[j] > temp; j--)
            intArr[j+1] = intArr[j];

        intArr[j+1] = temp;

    }

}

int getMax(int intArr[], int n){

      int max = intArr[0];

      for(int i = 1; i < n; i++){

        if(intArr[i] > max)
            max = intArr[i];

      }

      return max;

}

int getMin(int intArr[], int n){

      int min = intArr[0];

      for(int i = 1; i < n; i++){

        if(intArr[i] < min)
            min = intArr[i];

      }

      return min;

}

int getMaxElementIndex(int intArr[], int n){

    int max = intArr[0], maxIndex = 0;

      for(int i = 1; i < n; i++){

        if(intArr[i] > max){
            max = intArr[i];
            maxIndex = i;
        }

      }

      return maxIndex;

}

int getMinElementIndex(int intArr[], int n){

    int min = intArr[0], minIndex = 0;

      for(int i = 1; i < n; i++){

        if(intArr[i] < min){
            min = intArr[i];
            minIndex = i;
        }

      }

      return minIndex;


}

int largest(int intArr[], int n){

   insertionSort(intArr, n);
   return intArr[n-1];

}

int secondLargest(int intArr[], int n){

   insertionSort(intArr, n);
   return intArr[n-2];

}

int thirdLargest(int intArr[], int n){

   insertionSort(intArr, n);
   return intArr[n-3];

}

int anyLargest(int intArr[], int n, int pos){

   insertionSort(intArr, n);
   return intArr[n-pos];

}

int smallest(int intArr[], int n){

   insertionSort(intArr, n);
   return intArr[0];

}

int secondSmallest(int intArr[], int n){

   insertionSort(intArr, n);
   return intArr[1];

}

int thirdSmallest(int intArr[], int n){

   insertionSort(intArr, n);
   return intArr[2];

}

int anySmallest(int intArr[], int n, int pos){

   insertionSort(intArr, n);
   return intArr[pos - 1];

}

int removeDuplicateElements(int intArr[], int n){

     for(int i = 0; i < n; i++){

        if(intArr[i] == intArr[i+1]){
            intArr[i] = intArr[i+1];
            n = n - 1;
        }

     }

     return n;

}


