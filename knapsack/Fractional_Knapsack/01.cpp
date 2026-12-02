#include<iostream>
using namespace std;
int main(){
int n,i,j;
float capacity, totalValue=0;

cout<<"Enter number of items.";
cin>>n;

float profit[n], weight[n], ratio[n];
cout<<"Enter profit and weight of each item"<<endl;
for(int i=0; i<n; i++){
    cin>>profit[i]>>weight[i];
}

//Ratio Calculation
for(int i=0; i<n; i++){
    ratio[i]=profit[i]/weight[i];
}

//Sort(Descending Order)
for(int i=0; i<n; i++){
    for(int j=i+1; j<n; j++){
        if(ratio[i]<ratio[j]){
            swap(ratio[i], ratio[j]);
            swap(weight[i], weight[j]);
            swap(profit[i], profit[j]);
        }
   }
}

cout<<"Enter Capacity: ";
cin>>capacity;

//Maximum Profit Calculation
for(int i=0; i<n; i++){
    if(weight[i]>capacity){
        totalValue=totalValue+ratio[i]*capacity;
        break;
    }
    else{
        totalValue=totalValue+profit[i];
        capacity=capacity-weight[i];
    }
}
cout<<"Maximum Profit: "<<totalValue<<endl;
}
