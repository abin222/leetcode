
class Solution:
    def isSameTree(self, p, q):
        # Both nodes are empty
        if not p and not q:
            return True

        # One node is empty
        if not p or not q:
            return False

        # Check node values and subtrees
        if p.val != q.val:
            return False

        return (self.isSameTree(p.left, q.left) and
                self.isSameTree(p.right, q.right))
