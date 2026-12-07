class Solution:
    def generate(self, numRows: int) -> List[List[int]]:
        check=[];
        for i in range(numRows):
            row=[1]
            val=1
            for k in range(1,i+1):
                val=val*(i-k+1)//k
                row.append(val)
            check.append(row)
        return check