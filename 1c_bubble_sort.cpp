#include<iostream>
using namespace std;
void bubble_sort(int arr[],int n){
    for(int i=0;i<n-1;i++){
        bool flag=false;
        for (int j=0;j<n-i-1;j++){
            if (arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
                flag=true;
            }
        }
        if (flag==false) return;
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
    bubble_sort(arr,n);
    cout<<"sorted array is(bubble sort):\n";
    for (int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}