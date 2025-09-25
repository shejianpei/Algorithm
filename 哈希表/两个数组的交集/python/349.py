import sys

def intersect(nums1, nums2):
    table = {}
    for num in nums1:
        table[num] = table.get(num, 0) + 1 # 记录nums1中每个数字出现的次数
    
    res = []
    for num in nums2:
        if num in table and table[num] > 0:
            res.append(num) # 如果num在nums1中出现过，加入结果集
            table[num] -= 1 # 减少该数字的计数，防止重复添加
    return res

if __name__ == "__main__":
    nums1 = list(map(int, input().split()))
    nums2 = list(map(int, input().split()))
    print(intersect(nums1, nums2))