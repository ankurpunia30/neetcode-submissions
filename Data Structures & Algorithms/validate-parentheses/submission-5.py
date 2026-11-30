class Solution:
    def isValid(self, s: str) -> bool:
        # Invariant: stack holds unmatched opening brackets in LIFO order of expected closure.
        stack: list[str] = []
        closing_to_opening = {")": "(", "}": "{", "]": "["}

        for ch in s:
            if ch in closing_to_opening:
                if not stack or stack.pop() != closing_to_opening[ch]:
                    return False
            else:
                stack.append(ch)

        return not stack