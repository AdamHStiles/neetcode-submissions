class DynamicArray {
public:

    DynamicArray(int capacity) : capacity(capacity), size(0){
        arr = new int[capacity];
    }

    ~DynamicArray() {delete[] arr; }

    int get(int i) const {
        return arr[i];     
    }

    void set(int i, int n) {
        arr[i] = n;
    }

    void pushback(int n) {
        if (size == capacity)
            resize();
        arr[size] = n;
        ++size;
    }

    int popback() {
        if (size > 0) 
            --size;
        return arr[size];
    }

    void resize() {
        capacity *= 2;
        int *resized = new int[capacity];
        for(size_t i {}; i < size; ++i) {
            resized[i] = std::move(arr[i]);
        }
        delete[] arr;
        arr = resized;
    }

    int getSize() const {
        return size;
    }

    int getCapacity() const {
        return capacity;
    }
private:
    int capacity;
    int size;
    int *arr;
};
