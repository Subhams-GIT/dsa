def pattern4(n:int):
    for i in range(1,n+1):
        for j in range(i):
            print(i,end="")
        print(end="\n")

pattern4(5)