#include<iostream>
using namespace std;

void merge(int arr[], int low, int mid, int high){
    int n1=mid-low+1;
    int n2=high-mid;
    int l[n1],r[n2];
    for (int i=0; i<n1; i++)
        l[i]=arr[low+i];
    for (int j=0;j<n2;j++)
        r[j]=arr[mid+1+j];
    int i=0;
    int j=0;
    int k=low;
    while(i<n1 && j<n2){
        if (l[i]<=r[j]){
            arr[k++]=l[i++];
        }
        else{
            arr[k++]=r[j++];
        }
    }
    while(i<n1){
        arr[k++]=l[i++];
    }
    while (j<n2){
        arr[k++]=r[j++];
    }
}

void merge_sort(int arr[],int low, int high){
    if (low>=high) return;
    int mid=low+((high-low)/2);
    merge_sort(arr,low,mid);
    merge_sort(arr,mid+1,high);
    merge(arr,low,mid,high);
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
    merge_sort(arr,0,n-1);
    cout<<"sorted array is(merge sort):\n";
    for (int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}