#include <iostream>
using namespace std;

int main(){
int arr[5]={34,56,12,36,2};
for (int i=0; i<5; i++){
    int j=i;
    while(arr[j]<arr[j-1]){
        int temp=arr[j];
        arr[j]=arr[j-1];
        arr[j-1]=temp;
        j--;
    }
}
for (int i=0; i<5; i++){
    cout<<arr[i]<<endl;
}
}
