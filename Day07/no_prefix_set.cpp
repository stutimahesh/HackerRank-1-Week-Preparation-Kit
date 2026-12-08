#include <bits/stdc++.h>

using namespace std;

string ltrim(const string &);
string rtrim(const string &);

/*
 * Complete the 'noPrefix' function below.
 *
 * The function accepts STRING_ARRAY words as parameter.
 */

#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct TrieNode {
    TrieNode* children[10]; 
    bool isEndOfWord;

    TrieNode() {
        isEndOfWord = false;
        for(int i=0; i<10; i++) {
            children[i] = nullptr;
        }
    }
};

bool insertAndCheck(TrieNode* root, const string& word) {
    TrieNode* curr =root;
    bool createdNewNode =false;

    for(char c : word) {
        int index = c-'a';
        if(curr->children[index] ==nullptr) {
            curr->children[index] =new TrieNode();
            createdNewNode = true;
        }
        curr=curr->children[index];

        if(curr->isEndOfWord) {
            return false;
        }
    }

    if(!createdNewNode) {
        return false;
    }
    curr->isEndOfWord=true;
    return true;
}

void noPrefix(vector<string> words) {
    TrieNode* root = new TrieNode();

    for(const string& word : words) {
        if(!insertAndCheck(root,word)) {
            cout << "BAD SET\n" << word << "\n";
            return;
        }
    }
    cout << "GOOD SET" <<endl;
}


int main()
{
    string n_temp;
    getline(cin, n_temp);

    int n = stoi(ltrim(rtrim(n_temp)));

    vector<string> words(n);

    for (int i = 0; i < n; i++) {
        string words_item;
        getline(cin, words_item);

        words[i] = words_item;
    }

    noPrefix(words);

    return 0;
}

string ltrim(const string &str) {
    string s(str);

    s.erase(
        s.begin(),
        find_if(s.begin(), s.end(), not1(ptr_fun<int, int>(isspace)))
    );

    return s;
}

string rtrim(const string &str) {
    string s(str);

    s.erase(
        find_if(s.rbegin(), s.rend(), not1(ptr_fun<int, int>(isspace))).base(),
        s.end()
    );

    return s;
}