
int main() {
    Queue q(5);

    q.enqueue(2);
    q.enqueue(4);
    q.enqueue(6);
    q.enqueue(8);

    int sum = 0;

    cout << "\nDequeued elements:" << endl;

    while (!q.isEmpty()) {
        int value = q.dequeue();

        cout << value << endl;
        sum = sum + value;
    }

    cout << "\nSum = " << sum << endl;

    return 0;
}
