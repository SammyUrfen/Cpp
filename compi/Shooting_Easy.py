t = int(input())
for _ in range(t):
    n, m = map(int, input().split())
    a = list(map(int,input.split()))
    grid = []
    for i in range(n):
        grid.append([])
        for j in range(m):
            grid[i].append(a[i*m + j])
    
    for i in range(n):
        
        for j in range(m):
            
    