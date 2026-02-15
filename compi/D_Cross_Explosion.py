h, w, q = map(int, input().split())
grid = [[False for x in range(w)] for y in range(h)]
a=0
for j in range(q):
    y, x = map(int, input().split())
    x = x-1
    y = y-1
    if grid[y][x] == True:
        i = 1
        while y-i>=0:
            if grid[y-i][x]==False:
                grid[y-i][x] = True
                a+=1
                break
            else:
                i+=1
                continue
        
        i = 1
        while y+i<h:
            if grid[y+i][x]==False:
                grid[y+i][x] = True
                a+=1
                break
            else:
                i+=1
                continue
            
        i = 1
        while x-i>=0:
            if grid[y][x-i]==False:
                grid[y][x-i] = True
                a+=1
                break
            else:
                i+=1
                continue
            
        i = 1
        while x+i<w:
            if grid[y][x+i]==False:
                grid[y][x+i] = True
                a+=1
                break
            else:
                i+=1
                continue
                
    else:
        grid[y][x] = True
        a+=1

print(h*w-a)
