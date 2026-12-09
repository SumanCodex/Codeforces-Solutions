t = int(input())

for _ in range(t):
    l = list(map(int, input().split()))
    l.sort()
    print("YES") if l[0] + l[1] == l[2] else print("NO")