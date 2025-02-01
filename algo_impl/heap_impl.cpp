#include <bits/stdc++.h>
#define int long long
using namespace std;

/*
A Binary Heap is a Binary Tree that satisfies the following conditions.
->   It should be a Complete Binary Tree.
->   It should satisfy the Heap property.

Complete Binary Tree: 
    The tree in Which all the levels are completely filled except the last level and 
    last level is filled in such a way that all the keys are as left as possible. 
 */
// implementing max_heap!!1
class Heap{
    private:
        vector<int> arr;
        void heapify(int index){ // under-stand this heapification
            int largest = index;
            int left = index * 2 + 1;
            int right = index * 2 + 2;

            // left right sab index hai , heap complete binary tree hota hai ye dhyan rakhna hai!
            if(left < arr.size() && arr[left] > arr[largest]){
                index = left;
            }
            if(right < arr.size() && arr[right] > arr[largest]){
                index = right;
            }

            if(index != largest){
                swap(arr[index] , arr[largest]);
                heapify(largest);
            }

        }
    public:
        void insert(int num){
            arr.push_back(num);
            int i = arr.size() - 1;
            while(i > 0 && arr[(i - 1)/2] < arr[i]){
                swap(arr[(i - 1)/2] , arr[i]);
                i = (i - 1)/2;
            }
        }

        void delet(){
            if(arr.empty()){
                cout<<"heap is empty!!!!"<<endl;
                return;
            }

            cout<<arr[0]<<endl;
            arr[0] = arr.back(); // deleting first/top element from heap!

            arr.pop_back();
            heapify(0);

        }
};

int32_t main(){

    Heap heap;
    heap.insert(1);
    heap.insert(13);
    heap.insert(11);
    heap.insert(1111);
    heap.insert(133);
    heap.insert(16);

    for(int i = 0 ; i < 8 ; i++){
        heap.delet();
    }



    return 0;
}