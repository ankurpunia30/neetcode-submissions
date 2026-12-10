
class MinStack:

    def __init__(self):
        self._data = []

    def push(self, val: int) -> None:
        if not self._data:
            self._data.append([val, val])
        else:
            current_min = min(val, self._data[-1][1])
            self._data.append([val, current_min])

    def pop(self) -> None:
        self._data.pop()

    def top(self) -> int:
        return self._data[-1][0]

    def getMin(self) -> int:
        return self._data[-1][1]
