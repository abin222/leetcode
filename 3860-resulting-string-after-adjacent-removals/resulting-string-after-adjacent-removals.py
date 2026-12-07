class Solution:
    def resultingString(self, s: str) -> str:
        stack = []

        for ch in s:
            if stack:
                diff = abs(ord(ch) - ord(stack[-1]))

                # Check if characters are consecutive
                if diff == 1 or diff == 25:
                    stack.pop()
                    continue

            stack.append(ch)

        return "".join(stack)
