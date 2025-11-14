#include<iostream>
using namespace std;
void improved_selection_sort(int arr[], int n){
    int left=0;
    int right=n-1;
    while(left<right){
        int min_index=left;
        int max_index=right;
        for(int i=left;i<=right;i++){
            if (arr[i]<arr[min_index]) min_index=i;
            if (arr[i]>arr[max_index]) max_index=i;
        }
        int temp=arr[min_index];
        arr[min_index]=arr[left];
        arr[left]=temp;

        if (max_index==left) max_index=min_index;

        temp=arr[max_index];
        arr[max_index]=arr[right];
        arr[right]=temp;

        left++;
        right--;
    }
}
int main(){
    int n;
    cout<<"enter the number of elements in array:";
    cin>>n;
    int arr[n];
    cout<<"enter the elements :\n";
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    improved_selection_sort(arr,n);
    cout<<"sorted array is (improved selection sort):\n";
    for (int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}