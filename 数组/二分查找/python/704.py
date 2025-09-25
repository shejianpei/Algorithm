def search(nums,target):
    left = 0
    right = len(nums)-1
    middle = 0

    while left<=right:
        middle = (left+right) // 2
        if nums[middle]<target:
            left = middle
        elif nums[middle]>target:
            right = middle -1
        else:
            return middle
    return -1

def main():
    nums = list(map(int,input().split()))
    target = int(input())

    a = search(nums,target)
    print(a)

if __name__ == '__main__':
    main()