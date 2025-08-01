#include<iostream>
using namespace std;
  void sortColors(int arr[], int n){
    int i=0;
    int left=0;
    int right=n-1;
    while(i<=right)  {
        if(arr[i]==0) {
            swap(arr[left],arr[i]);
            left++;
            i++;
    }
else if(arr[i]==2){
    swap(arr[right],arr[i]);
    right--;
    //no need of i++
    
}
else{
    i++;
}
  }
}
int main(){
   int arr[]={1,0,2,0,0,2,1,2,1,1};
   int n=10;
   sortColors(arr,n);
   for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
   }
}