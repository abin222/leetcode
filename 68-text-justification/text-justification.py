class Solution:
    def fullJustify(self, words: list[str], maxWidth: int) -> list[str]:
        result = []
        i = 0
        n = len(words)

        while i < n:
            j = i
            line_length = 0

            # Greedily fit as many words as possible
            while j < n and line_length + len(words[j]) + (j - i) <= maxWidth:
                line_length += len(words[j])
                j += 1

            # Number of words in this line
            num_words = j - i

            # Last line or line containing only one word
            if j == n or num_words == 1:
                line = " ".join(words[i:j])
                line += " " * (maxWidth - len(line))

            else:
                total_spaces = maxWidth - line_length
                gaps = num_words - 1

                spaces_per_gap = total_spaces // gaps
                extra_spaces = total_spaces % gaps

                line = ""

                for k in range(i, j - 1):
                    line += words[k]
                    line += " " * spaces_per_gap

                    if extra_spaces > 0:
                        line += " "
                        extra_spaces -= 1

                line += words[j - 1]

            result.append(line)
            i = j

        return result
