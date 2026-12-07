n = int(input())
c = ""
for i in range(n):
  if i % 2 == 0:
    c += "I hate "
  else:
    c += "I love "
  if i < n - 1:
    c += "that "
  else:
    c += "it"
print(c)