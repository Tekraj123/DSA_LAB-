#include<iostream>
using namespace std;
# define MAX 5
// # define queue[MAX]
class queue{
    private:
        int queue_max[MAX];
        int rear;
        int front;

    public:
        queue(){
            front=0;
            rear=-1;
        }

        void enque(int item){
            if (rear==MAX -1){
                cout<<"the queue is fiull"<<endl;
            }
            else 
            rear=rear+1;
            cout<<"item is enqued"<<endl;
            queue_max[rear]=item;

        }
        void deque(){
            if (front>rear){
                cout<<"the queue is empty"<<endl;
            }
            else{
                int item=queue_max[front];
                front=front+1;
                cout<<"the dequed item is "<<item<<endl;

            }
        }
        void display() {
        if (front > rear) {
            cout << "Queue is Empty" << endl;
            return;
        }
        cout << "Queue elements: "<<endl;
        for (int i = front; i <= rear; i++) {
            cout << queue_max[i] << " ";
        }
        cout << endl;
    }

};
int main(){
queue q;
q.enque(10);
q.enque(20);
q.enque(50);
q.enque(70);
q.display();
q.deque();
q.deque();
q.display();
}