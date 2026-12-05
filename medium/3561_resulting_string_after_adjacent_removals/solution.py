class Solution:
    def resultingString(self, s: str) -> str:
        st = []

        for c in s:
            st.append(c)

            if len(st) > 1 and abs(ord(st[-2]) - ord(st[-1])) in (1, 25):
                st.pop()
                st.pop()

        return "".join(st)
