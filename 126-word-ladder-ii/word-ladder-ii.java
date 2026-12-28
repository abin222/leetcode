
import java.util.*;

class Solution {

    Map<String, List<String>> parents = new HashMap<>();
    Map<String, Integer> distance = new HashMap<>();
    List<List<String>> result = new ArrayList<>();

    public List<List<String>> findLadders(
        String beginWord,
        String endWord,
        List<String> wordList
    ) {
        Set<String> dict = new HashSet<>(wordList);

        if (!dict.contains(endWord)) {
            return result;
        }

        Queue<String> queue = new LinkedList<>();

        queue.offer(beginWord);
        distance.put(beginWord, 0);

        // BFS to find shortest distances and parents
        while (!queue.isEmpty()) {

            String word = queue.poll();
            int currentDistance = distance.get(word);

            if (distance.containsKey(endWord) &&
                currentDistance >= distance.get(endWord)) {
                continue;
            }

            char[] chars = word.toCharArray();

            for (int i = 0; i < chars.length; i++) {

                char original = chars[i];

                for (char c = 'a'; c <= 'z'; c++) {

                    if (c == original) {
                        continue;
                    }

                    chars[i] = c;
                    String next = new String(chars);

                    if (!dict.contains(next)) {
                        continue;
                    }

                    int nextDistance = currentDistance + 1;

                    if (!distance.containsKey(next)) {
                        distance.put(next, nextDistance);
                        queue.offer(next);
                    }

                    // Store every shortest-path parent
                    if (distance.get(next) == nextDistance) {
                        parents.computeIfAbsent(
                            next, k -> new ArrayList<>()
                        ).add(word);
                    }
                }

                chars[i] = original;
            }
        }

        // No transformation possible
        if (!distance.containsKey(endWord)) {
            return result;
        }

        // DFS / Backtracking to construct all paths
        List<String> path = new ArrayList<>();
        path.add(endWord);

        dfs(endWord, beginWord, path);

        return result;
    }

    private void dfs(
        String word,
        String beginWord,
        List<String> path
    ) {

        if (word.equals(beginWord)) {
            List<String> sequence = new ArrayList<>(path);
            Collections.reverse(sequence);
            result.add(sequence);
            return;
        }

        if (!parents.containsKey(word)) {
            return;
        }

        for (String parent : parents.get(word)) {

            path.add(parent);

            dfs(parent, beginWord, path);

            path.remove(path.size() - 1);
        }
    }
}
