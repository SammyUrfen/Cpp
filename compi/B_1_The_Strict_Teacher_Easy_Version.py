t = int(input())
for _ in range(t):
    n, m, q = map(int, input().split())
    b1, b2 = map(int, input().split())
    a = int(input())
    if a<b1:
        print(b1-1)
    elif a<b2:
        print(b2-b1-2)
    else:
        print(n-b2)