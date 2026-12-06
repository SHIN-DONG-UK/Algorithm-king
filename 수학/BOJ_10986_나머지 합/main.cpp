#include <iostream>
using namespace std;

long long N, M;
long long S[1000001];
int cnt[1000];
long long ans;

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
	cin >> N >> M;
	long long a;
	long long sum = 0;
	for (int i = 1; i <= N; i++) {
		cin >> a;
		sum += a;
		S[i] = sum;
	}

	cnt[0] = 1;
}

void solve() {
	for (int j = 1; j <= N; j++) {
		int remainder = S[j] % M;
		ans += cnt[remainder];
		cnt[remainder]++;
	}
}