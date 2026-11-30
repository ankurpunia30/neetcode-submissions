
from collections import deque

class Solution:
    def maxSlidingWindow(self, nums: List[int], k: int) -> List[int]:
        dq = deque()
        final_output = []

        for i, num in enumerate(nums):

            # 1. Remove indices outside the current window
            while dq and dq[0] <= i - k:
                dq.popleft()

            # 2. Maintain decreasing order in deque
            while dq and nums[dq[-1]] <= num:
                dq.pop()

            # 3. Insert current index
            dq.append(i)

            # 4. Maximum is at the front once window is complete
            if i >= k - 1:
                final_output.append(nums[dq[0]])

        return final_output
