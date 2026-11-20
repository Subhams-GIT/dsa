def pattern7(n:int):
    for i in range(0,n):
        for j in range(0,n-i): # 0 -> 3
            print(" ",end="")
        
        for k in range(0,2*i+1):
            print("*",end="")

        for j in range(0,n-i):
            print(" ",end="")
        
        print(end="\n")

pattern7(4)