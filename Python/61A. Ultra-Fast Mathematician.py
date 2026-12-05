a = input()
b = input()

for i in range(len(a)):
    print(int(a[i]) * abs(int(b[i]) - 1) + abs(int(a[i]) - 1) * int(b[i]), end="")