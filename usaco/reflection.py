"""
Explanation:

Essentially, this program groups each cell (i.e., "#" or ".") into a 4-cell group, with each cell in one quadrant of the canvas:

    (r, c)                  (r, N-1-c)
      # ----------------------- .
      │                         │
      │                         │
      . ----------------------- #
    (N-1-r, c) ─────── (N-1-r, N-1-c)

For this canvas to satisfy the problem's refective condition, each cell in each group needs to equal each other because each quadrant is a
horizontal or vertical reflection of each other.

The cost() method takes in r and c, which are the coordinates of a cell. Then, it checks if each one is equal to "#", and adds 1 to count
if it does. Finally, it returns the minimum in count or 4 - count, which is means whether the program should change all cells to meet the
anomaly or change the anomaly itself.

Then, the program loops over the top left quadrant to add up all the costs of the left quadrant.

Finally, the program loops over each of the U update queries, with each query giving a cell (r, c) to
flip the cell (i.e., "#" to "." or "." to "#"). First, the loop gets the 1-based coordinates, but Python lists use 0-based indexing, so
`int(n)-1`. Then, the loop gets a representative of the 4-cell group, choosing the top-left quadrant again (min(r, N - 1 - r) gives the row
closer to the top and min(c, N - 1 - c) gives the column closer to the left). Next, the old cost of the group (made in the first loop) is
is removed, the cell is toggled, and the new cost is added to the group.
Finally, the answer is printed, and the loop continues for the rest of the queries.
"""

from sys import stdin, stdout

lines = stdin.readlines()
N, U = map(int, lines[0].split())
grid = []
for line in lines[1:N+1]:
    grid.append(list(line.strip()))

def cost(r, c):
    count = 0
    
    if grid[r][c] == "#":
        count += 1
    if grid[r][N - 1 - c] == "#":
        count += 1
    if grid[N - 1 - r][c] == "#":
        count += 1
    if grid[N - 1 - r][N - 1 - c] == "#":
        count += 1

    return min(count, 4 - count)

ans = 0
for r in range(N // 2):
    for c in range(N // 2):
        ans += cost(r, c)
stdout.write(f"{ans}\n")

for line in lines[N+1:]:
    r, c = [int(n)-1 for n in line.split()]

    rep_r = min(r, N - 1 - r)
    rep_c = min(c, N - 1 - c)

    ans -= cost(rep_r, rep_c)
    if grid[r][c]== "#":
        grid[r][c] = "."
    else:
        grid[r][c] = "#"
    ans += cost(rep_r, rep_c)

    stdout.write(f"{ans}\n")
    