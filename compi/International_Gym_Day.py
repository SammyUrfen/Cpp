import sys

t = int(input())
for i in range(t):
    d, x, y = map(int, input().split())
    a = x
    ses = 0
    while(x>y):
        if (y==0):
            print(-1)
            sys.exit()
        x = x - (a/100)*d
        y -= 1
        ses += 1
    print(ses)
    