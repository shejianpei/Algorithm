s = input()
result = set()
i = 0
while i < len(s):
    if s[i:i + 2] == "dp":
        start = i - 1
        while start >= 0 and s[start] not in "dp":
            start -= 1
        result.add(s[start + 1:i])
        i += 2
    else:
        i += 1
print(len(result))