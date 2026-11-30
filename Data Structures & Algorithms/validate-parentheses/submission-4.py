
from collections import deque

class Solution:
    def isValid(self, s: str) -> bool:
        st = deque()

        mapping = {
            ')': '(',
            '}': '{',
            ']': '['
        }

        for i in s:
            if i in ['{', '[', '(']:
                st.append(i)
            else:
                if not st:
                    return False

                if st[-1] != mapping[i]:
                    return False

                st.pop()

        return len(st) == 0
