#include <iostream>
#include <set>
#include <vector>
#include <cmath>
using namespace std;

int solution(vector<int> &A) {
    set<long long> absoluteValues;

    for (int i = 0; i < (int)A.size(); i++) {
        absoluteValues.insert(abs((long long)A[i]));
    }

    return (int)absoluteValues.size();
}

int main() {
    // Test with the example from the question
    vector<int> A = {-5, -3, -1, 0, 3, 6};

    cout << "Array: ";
    for (int x : A) cout << x << " ";
    cout << endl;

    cout << "Absolute distinct count: " << solution(A) << endl;
    // Expected output: 5

    return 0;
}