#include<iostream>
using namespace std;
void shiftNegativeOneSide(int arr[],int n){
    int j=0;
    //j-> memory block jaha neg no. store kr skte hai
    for(int i=0;i<n;i++){
     if(arr[i]<0){
        swap(arr[i],arr[j]);
        j++;
     }
}
}
int main()
{
    int arr[]={-3,90,23,-55,7,-2,};
    int n=6;
    shiftNegativeOneSide(arr,n);
    cout<<"Printing The Array"<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}