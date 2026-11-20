def pattern6(n:int):
    for i in range(n+1,-1,-1):
        for j in range(1,i):
            print(j,end="")
        print(end="\n")

pattern6(5)
