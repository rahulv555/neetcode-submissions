class WordDictionary {
public:

    class Node{
        public:
            vector<Node*> child{26};
            bool isEnd;
            Node(){
                isEnd = false;
                
            }

    };

    Node* startNode;

    WordDictionary() {
        
        startNode = new Node();
    }
    
    void addWord(string word) {
        Node *n = startNode;
        for(auto c : word){
            int i = c-'a';
            if(n->child[i]==NULL){
                n->child[i] = new Node();
            }
            n = n->child[i];
        }

        n->isEnd = true;

    }
    
    bool search(string word){
        return search2(word, 0, startNode);
    }
    
    bool search2(string word, int i, Node *n) {
        
        if(i==word.size()){
            if(n && n->isEnd)return true;
            else return false;
        }

        if(word[i]!='.'){
            int c = word[i]-'a';
            if(n->child[c])return search2(word, i+1, n->child[c]);
            else return false;
        }else{

            for(int c = 0; c < 26; c++){
                if(n->child[c] && search2(word, i+1, n->child[c]))return true;
            }

        }

        return false;

    }
};
