//Hashing bằng set
#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

int timSoTrungDauTien(vector<int>& nums) {
    unordered_set<int> da_gap;

    for (int x : nums) {
        if (da_gap.count(x) == 1) {
            return x;
        }
        da_gap.insert(x);
    }

    return -1;
}

int main() {
    vector<int> a = {4, 2, 7, 2, 9};
    cout << timSoTrungDauTien(a); // In ra: 2
    return 0;
}