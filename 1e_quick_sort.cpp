#include<iostream>
using namespace std;
int partition(int arr[], int low, int high){
    int pivot=arr[low];
    int i=low-1;
    int j=high+1;
    while(true){
        do{
            i++;
        }while(arr[i]<pivot);
        do{
            j--;
        }while(arr[j]>pivot);
        if(i>=j) break;
        int temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
    }
    return j;
}

void quick_sort(int arr[],int low,int high){
    if (low>=high) return;
    int p=partition(arr,low,high);
    quick_sort(arr,low,p-1);
    quick_sort(arr,p+1,high);
}
int main(){
    cout<<"enter the number of elements in the array:";
    int n;
    cin>>n;
    int arr[n];
    cout<<"enter the elements:\n";
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    quick_sort(arr,0,n-1);
    cout<<"sorted array is(quick sort):\n";
    for (int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}