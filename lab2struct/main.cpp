#include<iostream>
#include "List.h"

int random() {
    return rand() % 1000000;
}

void randomElems(int a[], const int N) {
    for (int i = 0; i < N; i++)
        a[i] = random();
}

void swap(int a[], int i, int j)
{
    int temp = a[i];
    a[i] = a[j];
    a[j] = temp;
}

void bubbleSort(int a[], int N)
{
    for (int i = 0; i < N - 1; i++)
    {
        // внутренний цикл идет до остортированной части
        for (int j = 0; j < N - i - 1; j++)
        {
            if (a[j] > a[j + 1])
            {
                swap(a, j, j + 1);
            }
        }
    }
}

int main() {
    int* a, N(12);   
    
    List mergedList = List();
  
    for (int i = 0; i < N; i++) {
        a = new int[N];
        randomElems(a, N);
        bubbleSort(a, N);

        List temp = List(a, N);
        temp.print();
        mergedList = mergedList.merge(temp);

        delete[] a;
    }
    std::cout << "-------------------------" << std::endl;
    mergedList.print();
}