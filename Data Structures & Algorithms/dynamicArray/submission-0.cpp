class DynamicArray {
private:
    int *arr;
    int size;
    int capacity;
public:

    DynamicArray(int capacity) {
        this->capacity=capacity;
        arr = new int[capacity];
        size=0;
    }
    ~DynamicArray(){
        delete[] arr;
        arr = nullptr;
    }

    int get(int i) {
        return arr[i];
    }

    void set(int i, int n) {
        arr[i]=n;
    }

    void pushback(int n) {
        if(size==capacity) resize();
        arr[size++]=n;
    }

    int popback() {
        return arr[--size];
    }

    void resize() {
        capacity = capacity*2;
        int *arr2 = new int[capacity];
        for(int i=0;i<size;i++) arr2[i]=arr[i];
        delete [] arr;
        arr = arr2;
    }

    int getSize() {
        return size;    
    }

    int getCapacity() {
        return capacity;
    }
};
