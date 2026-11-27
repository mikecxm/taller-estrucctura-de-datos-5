#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
using namespace std;

long largestRectangle(vector<int> h) {
    stack<int> pila;
    long long max_area = 0;
    int n = h.size();

    for (int i = 0; i <= n; i++) {
        int current = (i == n) ? 0 : h[i];

        while (!pila.empty() && h[pila.top()] > current) {
            int height = h[pila.top()];
            pila.pop();

            int width;

            if (pila.empty()) {
                width = i;
            } else {
                width = i - pila.top() - 1;
            }

            long long area = (long long)height * width;
            max_area = max(max_area, area);
        }

        if (i < n) {
            pila.push(i);
        }
    }

    return (long)max_area;
}

int main() {
    int n;
    cin >> n;

    vector<int> h(n);

    for (int i = 0; i < n; i++) {
        cin >> h[i];
    }

    cout << largestRectangle(h) << endl;

    return 0;
}