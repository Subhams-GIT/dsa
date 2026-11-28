def buddyStrings(s:str,goal:str)->bool:
    if len(s)!=len(goal):
        return False
    if s==goal:
        temp=set(s);
        return len(temp)<len(goal)
    
    i=0
    diff=[i for i in range(min(len(s), len(goal))) if s[i] != goal[i]]
    return len(diff)==2 and s[diff[0]]!=goal[diff[1]] and s[diff[1]]!=goal[diff[0]]


if __name__ == "__main__":
    print(buddyStrings("aa","aa"))