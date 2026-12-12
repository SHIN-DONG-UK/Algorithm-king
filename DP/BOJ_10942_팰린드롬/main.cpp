#include <iostream>
using namespace std;

struct Query {
	int i, j;
};

const int MAX_N = 2001;
const int MAX_M = 1000000;

int N, M;
int a[MAX_N];
bool dp[MAX_N][MAX_N];
Query querys[MAX_M];

void init();
void solve();
void debug();


int main() {
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);

	init();
	solve();

	return 0;
}

void init() {
	cin >> N;
	for (int i = 1; i <= N; i++) {
		cin >> a[i];
	}

	cin >> M;
	Query query;
	for (int i = 0; i < M; i++) {
		cin >> query.i >> query.j;
		querys[i] = query;
	}

	for (int i = 1; i <= N; i++) {
		for (int j = 1; j <= N; j++) {
			if (i >= j) dp[i][j] = true;
		}
	}

	for (int j = 1; j <= N; j++) {
		for (int i = 1; i <= N; i++) {
			if (i < j) {
				dp[i][j] = (a[i] == a[j]) && dp[i + 1][j - 1];
			}
		}
	}

	//debug();
}

void solve() {
	Query query;
	for (int i = 0; i < M; i++) {
		query = querys[i];
		cout << dp[query.i][query.j] << '\n';
	}
}

void debug() {
	for (int i = 1; i <= N; i++) {
		for (int j = 1; j <= N; j++) {
			cout << dp[i][j] << ' ';
		}
		cout << '\n';
	}
}