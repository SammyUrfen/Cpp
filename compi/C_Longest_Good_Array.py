t = int(input())

for _ in range(t):
    a,b = map(int, input().split(" "))
    i = 1

    while a+i<=b:
        a +=i
        i += 1
    print(i)