class Trie {
public:
    Trie* links[26];
    bool flag = false;
    Trie() {
        for (int i = 0; i < 26; i++) {
            links[i] = NULL;
        }
    }
    bool isContainskey(char c) { return links[c - 'a'] !=NULL; }
    void put(char c, Trie* n){ links[c - 'a'] = n;
    }
    Trie* next(char c){ return links[c - 'a'];}
};
class WordDictionary {
public:
    Trie* root;
    WordDictionary() { root = new Trie(); }

    void addWord(string word) {
        Trie* n = root;
        for (int i = 0; i < word.size(); i++) {
            if (!n->isContainskey(word[i])) {
                n->put(word[i], new Trie());
            }
            n = n->next(word[i]);
        }
        n->flag = true;
    }
    bool search1(string& word, int i, Trie* n) {
        if (i == word.size()) {
            return n->flag;
        }
        if (word[i] == '.') {
            for (char j = 'a'; j <='z'; j++) {
                if (n->isContainskey(j)) {
                    if(search1(word, i + 1, n->next(j)))
                        return 1;
                }
            }
        } else {
                if(n->isContainskey(word[i]))
                    return search1(word, i + 1, n->next(word[i]));
        }
        return false;
    }
    bool search(string word) { Trie* curr = root; return search1(word, 0, curr); }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */