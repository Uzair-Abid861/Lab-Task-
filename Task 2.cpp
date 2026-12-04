
int main() {
    Queue q(4);

    q.enqueue(5);
    q.enqueue(10);
    q.enqueue(15);

    cout << "\nDequeued elements:" << endl;

    cout << q.dequeue() << endl;
    cout << q.dequeue() << endl;

    cout << "\nEnqueue again:" << endl;

    q.enqueue(20);

    return 0;
}
