import bisect as b
n = int(input())
x = list(map(int,input().split()))
p = list(map(int,input().split()))
q = int(input())
queri = [tuple(map(int,input().split())) for _ in range(q)]
pre_sum = [0]*(n+1)
for i in range(n):
    pre_sum[i+1] = pre_sum[i]+p[i]
for l,r in queri:
    left = b.bisect_left(x,l)
    right = b.bisect_right(x,r)
    print(pre_sum[right]-pre_sum[left])     