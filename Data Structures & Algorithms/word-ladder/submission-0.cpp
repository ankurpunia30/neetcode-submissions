class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> st(wordList.begin(), wordList.end());

        if (!st.count(endWord)) return 0;

        queue<string> q;
        q.push(beginWord);

        int level = 1;

        while (!q.empty()) {
            int sz = q.size();

            for (int i = 0; i < sz; i++) {
                string word = q.front();
                q.pop();

                if (word == endWord) return level;

                for (int j = 0; j < word.size(); j++) {
                    char original = word[j];

                    for (char ch = 'a'; ch <= 'z'; ch++) {
                        word[j] = ch;

                        if (st.count(word)) {
                            q.push(word);
                            st.erase(word);
                        }
                    }

                    word[j] = original;
                }
            }

            level++;
        }

        return 0;
    }
};