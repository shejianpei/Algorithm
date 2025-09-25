#include<iostream>
#include<vector>
#include<map>

using namespace std;

int fourSumCount(vector<int>& A, vector<int>& B, vector<int>& C, vector<int>& D) {
    map<int, int> abSum;
    for (int a : A) {
        for (int b : B) {
            abSum[a + b]++;
        }
    }

    int count = 0;
    for (int c : C) {
        for (int d : D) {
            count += abSum[-(c + d)];
        }
    }
    return count;
}

int main() {
    vector<int> A = { 1, 2 };
    vector<int> B = { -2, -1 };
    vector<int> C = { -1, 1 };
    vector<int> D = { 0, 2 };
    cout << "Number of tuples: " << fourSumCount(A, B, C, D) << endl;
    return 0;
}