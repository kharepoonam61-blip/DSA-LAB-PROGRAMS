#include<iostream>
using namespace std;
const int MAX=5;
class Sorting{
    int A[MAX];
    public:
    void input();
    void display();
    void selection_sort();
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
void Sorting::selection_sort(){
    int minndex=0;
for(int i=0;i<MAX;i++){
     minndex=A[i];
        for(int j=i+1;j<MAX;j++){
            if(A[j]<A[minndex]){
               minndex=j;
            }
            int temp=A[minndex];
            A[minndex]=A[j];
            A[j]=temp;

        }
    }
}
int main(){
    Sorting obj;
    obj.input();
    cout<<"Element in the array is"<<endl;
    obj.display();
    obj.selection_sort();
    cout<<"Elements after sorting is"<<endl;
    obj.display();
    return 0;
}