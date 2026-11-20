def pattern5(n:int):
    for i in range(n,-1,-1):
        for j in range(i):
            print("*",end="")
        print(end="\n")

pattern5(4)