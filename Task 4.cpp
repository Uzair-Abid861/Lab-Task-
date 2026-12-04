
int main() {
    Queue q(6);

    int values[] = {1, 4, 9, 16, 25};

    cout << "Enqueue elements:" << endl;

    for (int i = 0; i < 5; i++) {
        q.enqueue(values[i]);
    }

    cout << "\nTrying to enqueue 36:" << endl;
    q.enqueue(36);

    cout << "\nDequeue elements:" << endl;

    while (!q.isEmpty()) {
        cout << q.dequeue() << endl;
    }

    return 0;
}
