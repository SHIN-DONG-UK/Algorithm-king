## 💡 BOJ 1655 - 가운데를 말해요 [[문제 링크](https://www.acmicpc.net/problem/1655)]

| 항목 | 내용 |
|------|------|
| 문제 유형 | `우선순위 큐` |
| 사용 알고리즘 | |
| 난이도 | `골드2` |

### ✅ 문제 설명
**[문제 요약]**

- 정수가 하나씩 입력될 때마다, 지금까지 입력된 정수 중 중간값을 리턴해야 함
- 입력된 정수의 개수가 짝수개라면 중간에 있는 두 수 중에서 작은 값을 리턴해야 함

**[제약 사항]**

- N: 입력되는 정수의 개수 N이 주어짐
- 1 <= N <= 10만
- -1만 <= 정수 <= 1만

### 🔍 풀이 접근

- prioirty queue에서 중간값을 얻으면 됨
- priority queue를 직접 구현해서 중간에 접근할 수 있으면 됨
- 중간값 쿼리를 O(1)으로 줄일 수 있는데, max-heap 한 개 min-heap 한 개의 길이를 유지하면 됨
- 그리고 새로운 값이 입력될 때, max-heap과 min-heap의 top과 입력값을 비교해서 재배치를 적절히 하면 될거같음


### 💡 핵심 로직
- max-heap 한 개, min-heap 한 개를 메모리에 생성한다
- 두 heap이 모두 비었으면, max-heap에 push
- if 두 heap의 길이가 같다
	1. min-heap top보다 크거나 같으면, min-heap에 push 후 min-heap top return
	2. 그렇지 않으면, max-heap push 후 max-heap top

- len(max-heap) > len(min-heap)
	1. max-heap top보다 작으면, max-heap top을 min-heap에 push하고 max-heap top return
	2. 그렇지 않으면, min-heap에 push 후 max-heap top return

- len(max-heap) < len(min-heap)
	1. min-heap top보다 크거나 같으면, min-heap top을 max-heap에 push 후 min-heap에 입력 push하고 max-heap top return
	2. 그렇지 않으면, max-heap에 push 후 max-heap top return

### 📌 배운 점
- 우선순위 큐 두 개를 활용해 특정 목적을 위한 시간복잡도를 줄이는 테크닉을 배웠습니다.
