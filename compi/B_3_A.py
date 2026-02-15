m = int(input())
li = []
n = 0
for i in range(10,-1,-1):
    while (m >= 3**i):
        m -= 3**i
        n += 1
        li.append(i)
print(n)
for i in li:
    print(i,end=" ")