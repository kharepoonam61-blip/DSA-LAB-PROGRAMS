#include<iostream>
using namespace std;
const int MAX=5;
class Sorting{
    int A[MAX];
    public:
    void input();
    void display();
    void bubble_sort();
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
void Sorting::bubble_sort(){
    for(int i=0;i<MAX;i++){
        for(int j=0;j<MAX;j++){
            if(A[j]>A[j+1]){
               int temp=A[j];
               A[j]=A[j+1];
               A[j+1]=temp;
            }
        }
    }
}
int main(){
    Sorting obj;
    obj.input();
    cout<<"Element in the array is"<<endl;
    obj.display();
    obj.bubble_sort();
    cout<<"Elements after sorting is"<<endl;
    obj.display();
    return 0;
}