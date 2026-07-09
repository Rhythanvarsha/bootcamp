#include <bits/stdc++.h>
using namespace std;

void merge(int a[], int s, int m, int e) {
    int n = e - s;
    int* joined = new int[n];
    int i = s, j = m, k = 0;

    while (i < m && j < e) {
        if (a[i] < a[j])
            joined[k++] = a[i++];
        else
            joined[k++] = a[j++];
    }

    while (i < m)
        joined[k++] = a[i++];
    while (j < e)
        joined[k++] = a[j++];

    // Copy back to original array
    for (int i = 0; i < n; i++) {
        a[s + i] = joined[i];
    }

    delete[] joined;
}

void mergeA(int a[], int s, int e) {
    if (e - s <= 1)
        return;

    int m = (s + e) / 2;
    mergeA(a, s, m);
    mergeA(a, m, e);
    merge(a, s, m, e);
}

int main() {
    int a[4] = {4, 3, 1, 2};
    mergeA(a, 0, 4);
    for (int i = 0; i < 4; i++) {
        cout << a[i] << " ";
    }
    return 0;
}

