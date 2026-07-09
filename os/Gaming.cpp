// #include <iostream>
// #include <vector>
// using namespace std;

// const int pool_size = 1024; // 1KB memory pool

// class memory_pool {
//     char pool[pool_size];               // actual memory
//     vector<bool> used;                  // tracking allocation

// public:
//     memory_pool() {
//         used.resize(pool_size, false); // initially all memory is free
//     }

//     void* allocate(int size) {
//         for (int i = 0; i <= pool_size - size; ++i) {
//             bool canAllocate = true;
//             for (int j = i; j < i + size; ++j) {
//                 if (used[j]) {
//                     canAllocate = false;
//                     break;
//                 }
//             }
//             if (canAllocate) {
//                 for (int j = i; j < i + size; ++j) {
//                     used[j] = true;
//                 }
//                 return static_cast<void*>(&pool[i]);
//             }
//         }
//         return nullptr; // not enough space
//     }

//     void deallocate(void* ptr, int size) {
//         int index = static_cast<char*>(ptr) - pool;
//         for (int i = index; i < index + size; ++i) {
//             if (i >= 0 && i < pool_size) {
//                 used[i] = false;
//             }
//         }
//     }
// };
// int main() {
//     memory_pool mem;
//     void* block1 = mem.allocate(100);
//     void* block2 = mem.allocate(200);

//     if (block1) cout << "Block 1 allocated.\n";
//     if (block2) cout << "Block 2 allocated.\n";

//     mem.deallocate(block1, 100);
//     cout << "Block 1 deallocated.\n";

//     return 0;
// }


#include <iostream>
#include <vector>
using namespace std;

const int pool_size = 1024;

class MemoryPool {
    char pool[pool_size];
    vector<bool> used;

public:
    MemoryPool() {
        used.resize(pool_size, false);
    }

    void* allocate(int size) {
        for (int i = 0; i <= pool_size - size; i++) {
            bool canAllocate = true;
            for (int j = i; j < i + size; j++) {
                if (used[j]) {
                    canAllocate = false;
                    break;
                }
            }
            if (canAllocate) {
                for (int j = i; j < i + size; j++) {
                    used[j] = true;
                }
                return (void*)&pool[i];
            }
        }
        cout << "Allocation failed!\n";
        return nullptr;
    }

    void deallocate(void* ptr, int size) {
        int index = (char*)ptr - pool;
        if (index < 0 || index + size > pool_size) {
            cout << "Invalid deallocation request!\n";
            return;
        }

        for (int i = index; i < index + size; i++) {
            used[i] = false;
        }

        cout << "Memory deallocated successfully.\n";
    }
};

int main() {
    MemoryPool mp;

    void* block = mp.allocate(100);
    if (block != nullptr) {
        cout << "Allocated 100 bytes successfully.\n";
    }

    mp.deallocate(block, 100);

    return 0;
}