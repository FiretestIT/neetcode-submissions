from collections import defaultdict
from typing import List 

class Solution:
    def isValidSudoku(self, board: List[List[str]]) -> bool:
        rows=defaultdict(set)
        cows=defaultdict(set)
        boxes=defaultdict(set)
        
        for r in range(9):
            for c in range(9):
                value=board[r][c]
                if value=='.': 
                    continue
                
                if (value in rows[r] or value in cows[c] or value in boxes[(r//3,c//3)]):
                    return False
                
                rows[r].add(value)
                cows[c].add(value)
                boxes[(r//3,c//3)].add(value)
        return True