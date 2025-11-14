#include<iostream>
using namespace std;
void insertion_sort(int arr[],int n){
    for (int i=1;i<n;i++){
        int temp=arr[i];
        int j=i;
        while(j>0 && arr[j-1]>temp){
            arr[j]=arr[j-1];
            j--;
        }
        arr[j]=temp;
    }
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
    insertion_sort(arr,n);
    cout<<"sorted array is(insertion sort):\n";
    for (int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}