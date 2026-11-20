def pattern8(n:int):
    for i in range(n,0,-1):
        for j in range(0,n-i):
            print(" ",end="")
        
        for k in range(2*i-1):
            print("*",end="")
        
        for k in range(0,n-i):
            print(" ",end="")
        
        print(end="\n")

pattern8(4)