s = [a for a in input()]
t = [a for a in input()]
x = []

for j in range(len(s)):
    if ord(s[j])>ord(t[j]):
        s[j] = t[j]
        x.append("".join(s))
for j in range(len(s)-1,-1,-1):
    if ord(s[j])<ord(t[j]):
        s[j] = t[j]
        x.append("".join(s))

print(len(x))
for i in x:
    print(i)