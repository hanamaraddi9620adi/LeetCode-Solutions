lst = [1, 2, 2, 3, 4, 4, 5]

for i in range(len(lst)):
    count = 0

    
    for j in range(len(lst)):
        if lst[i] == lst[j]:
            count += 1


    if count == 1:
        print(lst[i])