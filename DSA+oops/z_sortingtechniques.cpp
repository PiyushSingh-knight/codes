#include<iostream>
#include<cmath>
#include<algorithm>


using namespace std;
void printarray(int *a, int n){
    for (int i = 0; i < n; i++)
    {
       cout<<a[i]<<" ";
    }
    cout<<endl;
}

/************* Merge Sort *************/
void merge(int* a, int l ,int mid , int r){
    int n1 = mid - l + 1;
    int n2 = r - mid;

    int* a1 = new int[n1];
    int* b1 = new int[n2];

    for(int i = 0; i < n1; i++)
        a1[i] = a[l + i];
    for(int i = 0; i < n2; i++)
        b1[i] = a[mid + 1 + i];

    int i = 0, j = 0, k = l;

    while(i < n1 && j < n2){
        if(a1[i] < b1[j]){
            a[k++] = a1[i++];
        } else {
            a[k++] = b1[j++];
        }
    }

    while(i < n1)
        a[k++] = a1[i++];
    while(j < n2)
        a[k++] = b1[j++];

    delete[] a1;
    delete[] b1;
}

void mergesort(int* a, int l, int r){
    if(l < r){
        int mid = (l + r) / 2;
        mergesort(a, l, mid);
        mergesort(a, mid + 1, r);
        merge(a, l, mid, r);
    }
}

/************* Quick Sort *************/

int partition(int* a, int l ,int r){
    int pivot=a[r];
    int i=l-1;

    for (int j = l; j < r; j++)
    {
        if(a[j]<pivot){
            i++;
            swap(a[i],a[j]);
        }
    }
    swap(a[i+1],a[r]);
    return i+1;
}

void quicksort(int* a, int l, int r){
    if(l < r){
        int piv=partition(a,l,r);
        quicksort(a, l, piv-1);
        quicksort(a, piv + 1, r);
    }
}


int main(){
    int arr[9]={5,9,3,7,2,11,3,0,45};
    mergesort(arr,0,8);
    printarray(arr,9);
    int arr1[9]={5,9,3,7,2,11,3,0,45};
    quicksort(arr1,0,8);
    printarray(arr1,9);
    return 0;
}