# https://usaco.org/index.php?page=viewproblem2&cpid=1371
# resume

from collections import Counter
from sys import stdin, stdout

t = int(stdin.readline())

for _ in range(t):
    n = int(stdin.readline())
    cows = sorted(map(int, stdin.readline().split()))
    hays = Counter(cows)

    likeable = set()

    if max(hays.items()) > n:
        likeable.add(key = next((k for k, v in hays.items() if v == max(hays.items())), None))
        
    group = 0
    for i, c in enumerate(cows):
        if c == cows[i-1]:
            group += 1
        else:
            if len(group) > 1:
                likeable.add(c)
            group = 0

    stdout.write(f"{" ".join(map(str, sorted(likeable))) if len(likeable) > 0 else -1}\n")

'''
Correct solution:
    
def solve(arr):
    result = []
    for i in range(len(arr) - 1):
        if arr[i] == arr[i + 1] or (i < len(arr) - 2 and arr[i] == arr[i + 2]):
            result.append(arr[i])
    result = sorted(list(set(result)))
    if len(result) == 0:
        result = [-1]
    return result
    
def main():
    T = int(input())
    for _ in range(T):
        N = int(input())
        arr = list(map(int, input().split()))
        print(*solve(arr))
    
if __name__ == "__main__":
    main()
'''


'''
1. Counter?
2. Find how many contiguous groups are there

1 1 2 2 2 2
'''