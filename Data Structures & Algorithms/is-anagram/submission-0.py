class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        if len(s) != len(t):
            return False
        cnt = defaultdict(int)
        for chars in range(len(s)):
            cnt[s[chars]] += 1
        for chars in range(len(s)):
            cnt[t[chars]] -= 1

        return all(count == 0 for count in cnt.values())
