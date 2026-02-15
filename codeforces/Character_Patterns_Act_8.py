def main():
    t = int(input())
    for i in range(1, t + 1):
        l, c, h = map(int, input().split())
        mod = 2 * h
        length = l * 2 * h
        width = c * 2 * h
        bs = 0
        sl = 0
        first = True

        for j in range(1, length + 1):
            if j % mod == 1:
                bs = h + 1
                sl = h
                first = True
            elif (j % mod == h + 1) or (j % mod == 0 and h + 1 == mod):
                bs = 1
                sl = 0
                first = False

            if bs == mod:
                bs = 0
            if sl == mod:
                sl = 0

            row = ""
            for k in range(1, width + 1):
                if k % mod == bs:
                    row += "\\"
                elif k % mod == sl:
                    row += "/"
                elif ((k%mod>sl and k%mod<bs and first==True) or (k%mod>bs and k%mod<sl and first==False) or (j%mod==h or j%mod==h+1)):
                    row += "*"
                else:
                    row += "."

            print(row)
            bs += 1
            if sl == 0:
                sl = mod
            sl -= 1
        
        print()

if __name__ == "__main__":
    main()