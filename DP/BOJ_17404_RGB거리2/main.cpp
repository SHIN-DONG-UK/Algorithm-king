#include <iostream>
using namespace std;

const int MAX_N = 1000;
const int R = 0;
const int G = 1;
const int B = 2;

int N;
int cost[MAX_N + 1][3];
int dp[MAX_N + 1][3][3];
int ans;

void init();
void solve();


int main() {
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);

	init();
	solve();

	cout << ans << '\n';
	return 0;
}

void init() {
	cin >> N;
	for (int i = 1; i <= N; i++) {
		for (int j = 0; j < 3; j++) {
			cin >> cost[i][j];
		}
	}

	for (int i = 1; i <= N; i++) {
		for (int j = 0; j < 3; j++) {
			for (int k = 0; k < 3; k++) {
				dp[i][j][k] = 1e9;
			}
		}
	}

	dp[1][R][R] = cost[1][R];
	dp[1][G][G] = cost[1][G];
	dp[1][B][B] = cost[1][B];

	ans = 2e9;
}

void solve() {
	for (int i = 2; i < N; i++) {
		// R
		dp[i][R][R] = min(dp[i - 1][G][R], dp[i - 1][B][R]) + cost[i][R];
		dp[i][R][G] = min(dp[i - 1][G][G], dp[i - 1][B][G]) + cost[i][R];
		dp[i][R][B] = min(dp[i - 1][G][B], dp[i - 1][B][B]) + cost[i][R];

		// G
		dp[i][G][R] = min(dp[i - 1][R][R], dp[i - 1][B][R]) + cost[i][G];
		dp[i][G][G] = min(dp[i - 1][R][G], dp[i - 1][B][G]) + cost[i][G];
		dp[i][G][B] = min(dp[i - 1][R][B], dp[i - 1][B][B]) + cost[i][G];

		// B
		dp[i][B][R] = min(dp[i - 1][R][R], dp[i - 1][G][R]) + cost[i][B];
		dp[i][B][G] = min(dp[i - 1][R][G], dp[i - 1][G][G]) + cost[i][B];
		dp[i][B][B] = min(dp[i - 1][R][B], dp[i - 1][G][B]) + cost[i][B];
	}

	// i=N
	dp[N][R][G] = min(dp[N - 1][G][G], dp[N - 1][B][G]) + cost[N][R];
	dp[N][R][B] = min(dp[N - 1][G][B], dp[N - 1][B][B]) + cost[N][R];

	dp[N][G][R] = min(dp[N - 1][R][R], dp[N - 1][B][R]) + cost[N][G];
	dp[N][G][B] = min(dp[N - 1][R][B], dp[N - 1][B][B]) + cost[N][G];

	dp[N][B][R] = min(dp[N - 1][R][R], dp[N - 1][G][R]) + cost[N][B];
	dp[N][B][G] = min(dp[N - 1][R][G], dp[N - 1][G][G]) + cost[N][B];


	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 3; j++) {
			if (ans > dp[N][i][j]) {
				ans = dp[N][i][j];
			}
		}
	}
}