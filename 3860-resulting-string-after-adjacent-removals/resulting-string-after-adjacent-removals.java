
class Solution {
    public String resultingString(String s) {

        Stack<Character> stack = new Stack<>();

        for (char c : s.toCharArray()) {

            if (!stack.isEmpty()) {

                char top = stack.peek();

                if (Math.abs(top - c) == 1 ||
                    Math.abs(top - c) == 25) {

                    stack.pop();
                    continue;
                }
            }

            stack.push(c);
        }

        StringBuilder result = new StringBuilder();

        for (char c : stack) {
            result.append(c);
        }

        return result.toString();
    }
}
