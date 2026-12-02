#include<iostream>
using namespace std;
const int MAX=5;
class Sorting{
    int A[MAX];
    public:
    void input();
    void display();
    void insertion_sort();
};
void Sorting::input(){
    char c;
    for(int i=0;i<MAX;i++){
        cout<<"Enter the element number"<<i+1<<"in the array"<<" ";
        cin>>A[i];
        cout<<endl;
    }
 }
void Sorting::display(){
    for(int i=0;i<MAX;i++){
        cout<<A[i]<<" ";
    }
}
void Sorting::insertion_sort(){
    int minndex=0;
for(int i=1;i<MAX;i++){
      int key=A[i];
      int j=i-1;
     while(j>=0 && A[j]>key){
           A[j+1]=A[j];
           j--;
     }
     A[j+1]=key;
    }
}
int main(){
    Sorting obj;
    obj.input();
    cout<<"Element in the array is"<<endl;
    obj.display();
    obj.insertion_sort();
    cout<<"Elements after sorting is"<<endl;
    obj.display();
    return 0;
}