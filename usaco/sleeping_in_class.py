# https://usaco.org/index.php?page=viewproblem2&cpid=1203
from sys import stdin, stdout

n = int(stdin.readline())

def lowest_valid(log):
    sum_log = sum(log)

    for target in range(1, sum_log + 1):
        if sum_log % target != 0:
            continue

        group_sum = 0

        for x in log:
            group_sum += x

            if group_sum > target: 
                break

            if group_sum == target:
                group_sum = 0

        if group_sum == 0:
            return target
    

for _ in range(n):
    t = int(stdin.readline())
    log = list(map(int, stdin.readline().split()))

    target = lowest_valid(log)

    merges = 0
    group_sum = 0
    group_size = 0

    for x in log:
        group_sum += x
        group_size += 1

        if group_sum == target:
            merges += group_size - 1 # there is always len(list) - 1 merges in a list: 1 2 3 requres 2 merges
            group_sum = 0
            group_size = 0

    stdout.write(f"{merges}\n")