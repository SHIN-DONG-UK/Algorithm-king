#include <iostream>
#include <queue>
#include <vector>
using namespace std;

priority_queue<int> maxHeap;
priority_queue<int, vector<int>, greater<int>> minHeap;

vector<int> inputBuffer;

void init();
void solve();


int main() {
	ios::sync_with_stdio();
	cin.tie(0); cout.tie(0);

	init();
	solve();

	return 0;
}

void init() {
	int N;
	cin >> N;
	for (int i = 0; i < N; i++) {
		int tmp;
		cin >> tmp;
		inputBuffer.push_back(tmp);
	}
}

void solve() {
	for (int& num : inputBuffer) {
		int max_heap_size = maxHeap.size();
		int min_heap_size = minHeap.size();

		if (max_heap_size == 0 && min_heap_size == 0) {
			maxHeap.push(num);
			cout << num << '\n';
		}
		else if (max_heap_size == min_heap_size) {
			if (maxHeap.top() >= num) {
				maxHeap.push(num);
				cout << maxHeap.top() << '\n';
			}
			else if (minHeap.top() <= num) {
				minHeap.push(num);
				cout << minHeap.top() << '\n';
			}
			else {
				maxHeap.push(num);
				cout << maxHeap.top() << '\n';
			}
		}
		else if (max_heap_size > min_heap_size) {
			if (num <= maxHeap.top()) {
				int tmp = maxHeap.top(); maxHeap.pop();
				minHeap.push(tmp);
				maxHeap.push(num);
				cout << maxHeap.top() << '\n';
			}
			else {
				minHeap.push(num);
				cout << maxHeap.top() << '\n';
			}
		}
		else {
			if (num >= minHeap.top()) {
				int tmp = minHeap.top(); minHeap.pop();
				maxHeap.push(tmp);
				minHeap.push(num);
				cout << maxHeap.top() << '\n';
			}
			else {
				maxHeap.push(num);
				cout << maxHeap.top() << '\n';
			}
		}
	}
}