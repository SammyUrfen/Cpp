n = int(input())
a = list(map(int, input().split(" ")))
pairs = 2*n - 1
i =1


while i<n-1:
    d = a[i+1] - a[i]
    if a[i] - a[i-1] == d:
        ap = 1
        x = i + 1
        while (x < n-1) and (a[x+1] - a[x] == d):
            ap += 1
            x += 1
        pairs += ap*(ap+1)//2
        i = x+1
    else:
        i += 1
print(pairs)
