"""
Explanation:
This program works by looping through a pair of cows (c1, c2), and comparing their rankings in each session, assuming that c1 is greater than c2.
If c1 has a lower ranking than c2 (lines 18-19), then it is ignored, but if it is better than c2 in all session (lines 20-21), then it is added
to the better pairs.
"""

with open("gymnastics.in") as read:
	session_num, cow_num = [int(i) for i in read.readline().split()]
	sessions = [[int(c) - 1 for c in read.readline().split()] for _ in range(session_num)]

better_pairs = 0
for c1 in range(cow_num):
	for c2 in range(cow_num):
		if c1 == c2:
			continue

		for s in sessions:
			if s.index(c1) < s.index(c2):
				break
		else:
			better_pairs += 1

print(better_pairs, file=open("gymnastics.out", "w"))