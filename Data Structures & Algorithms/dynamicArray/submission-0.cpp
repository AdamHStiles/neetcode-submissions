class DynamicArray {
public:

    DynamicArray(int capacity) : capacity(capacity), size(0){
        arr = (int*)std::malloc(sizeof(int) * capacity);
    }

    int get(int i) {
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
        int last = arr[size - 1];
        --size;
        return last;
    }

    void resize() {
        capacity *= 2;
        int* resized = (int*)std::realloc(arr, sizeof(int) * capacity);
        if (!resized){
            std::free(arr);
        }
        arr = resized;
    }

    int getSize() {
        return size;
    }

    int getCapacity() {
        return capacity;
    }
private:
    int capacity;
    int size;
    int *arr;
};
