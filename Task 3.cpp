
int main() {
    Queue q(5);

    int values[] = {10, 20, 30, 40};

    cout << "Enqueue elements:" << endl;

    for (int i = 0; i < 4; i++) {
        q.enqueue(values[i]);
    }

    cout << "\nDequeue elements:" << endl;

    while (!q.isEmpty()) {
        cout << q.dequeue() << endl;
    }

    return 0;
}
