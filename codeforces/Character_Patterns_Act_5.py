def main():
    t = int(input())
    for i in range(1, t + 1):
        l, c, h = map(int, input().split())
        bs, sl, y = 0, 0, 0
        mod = 2 * (h + 1)
        first = True
        
        for j in range(1, l * h + l + 2):
            if j % mod == 2:
                bs, sl = 2, 0
                first = True
            elif j % mod == (h + 3):
                bs, sl, y = h + 3, h + 1, 1
                first = False
            elif j%mod==0 and h+3==mod:
                bs, sl, y = 0, h + 1, 1
                first = False
            if bs == mod:
                bs = 0
            
            row = ""
            for k in range(1, c * h + c + 2):
                if j % (h + 1) == 1 or k % (h + 1) == 1:
                    row += "*"
                elif k % mod == bs:
                    row += "\\"
                elif k % mod == sl:
                    row += "/"
                else:
                    row += "."
            
            print(row)
            bs += 1
            if first:
                sl = mod - y
                y += 1
            else:
                sl -= 1
        
        print()

if __name__ == "__main__":
    main()