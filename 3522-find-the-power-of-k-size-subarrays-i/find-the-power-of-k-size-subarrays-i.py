class Solution:
    def resultsArray(self, nums: List[int], k: int) -> List[int]:
        if(k==1): return nums
        n=len(nums)
        res=[]
        arr=[]
        for i in range(0,k):
            arr.append(nums[i])
        consecutive=True
        for i in range(k,n):
            print(arr)
            consecutive=True
            for j in range(1,len(arr)):
                if(arr[j-1]==arr[j] or abs(arr[j-1]-arr[j])>1):
                    consecutive=False
                    break
            if(arr==sorted(arr) and consecutive):
                print("T")
                res.append(max(arr))
            else:
                print("F")
                res.append(-1)
            arr.pop(0)
            arr.append(nums[i])
        print(arr)
        consecutive=True
        for j in range(1,len(arr)):
            if(arr[j-1]==arr[j] or abs(arr[j-1]-arr[j])>1):
                consecutive=False
                break
        if(arr==sorted(arr) and consecutive): res.append(max(arr))
        else: res.append(-1)
        return res