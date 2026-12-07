n = int(input())
d = 0
for _ in range(n):
    a, b, c = map(int, input().split())
    if a + b + c > 1:
      d += 1
print(d)
    