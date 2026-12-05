def check(a,b,c,base,stride):
    n=len(a)
    for i in range(n):
        for j in range(n):
            addr=base+i*stride+4*j
            want=sum(a[i][k]*b[k][j] for k in range(n))
            if c.get(addr)!=want: raise ValueError((i,j,addr,want,c.get(addr)))
check([[1,2],[3,4]],[[2,1],[0,1]],{64:2,68:3,80:6,84:7},64,16)
print("PASS")
