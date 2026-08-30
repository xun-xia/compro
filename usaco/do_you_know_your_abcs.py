from sys import stdin, stdout

nums = list(map(int, stdin.readline().split()))
nums.sort()

A = nums[0]
B = nums[1]
C = nums[-1] - A - B

stdout.write(f"{A} {B} {C}\n")