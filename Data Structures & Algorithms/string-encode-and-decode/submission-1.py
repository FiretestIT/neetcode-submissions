class Solution:

    def encode(self, strs: List[str]) -> str:
        return "".join(f"{len(s)}#{s}" for s in strs)

    def decode(self, s: str) -> List[str]:
        decode=[]
        i=0
        while i < len(s):
            j=s.find("#",i)
            length=int(s[i:j])
            start=j+1
            decode.append(s[start:start+length])
            i=start+length
        return decode
