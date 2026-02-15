t = int(input())
for _ in range(t):
    n = int(input())
    zero = set()
    one = set()
    for i in range(n):
        x, y = map(int, input().split())
        if y == 0:
            zero.add(x)
        else:
            one.add(x)
    dup_x = zero.union(one)
    triangles = (n - 2)*(n-len(dup_x))
    for i in zero:
        if one.__contains__(i-1) and one.__contains__(i+1):
            triangles += 1
    for i in one:
        if zero.__contains__(i-1) and zero.__contains__(i+1):
            triangles += 1
    
    print(triangles)