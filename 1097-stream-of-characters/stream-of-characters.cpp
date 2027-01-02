class StreamChecker {
public:

    struct Node{
        Node* child[26];
        bool isEnd;

        Node(){
            isEnd = false;
            for(int i=0; i<26; i++){
                child[i] = NULL;
            }
        }
    };

    Node* root;
    string stream;
    int mxLen;
    StreamChecker(vector<string>& words) {
        int n = words.size();

        root = new Node();
        mxLen = 0;

        for(string word: words){
            mxLen = max((int)word.size(), mxLen);
            Node* tmp = root;

            for(int i=word.size()-1; i>=0; i--){
                int idx = word[i] -'a';
                if(tmp->child[idx] == NULL){
                    tmp->child[idx] = new Node();
                }
                tmp = tmp->child[idx];
            }
            tmp->isEnd = true;
        }

    }
    
    bool query(char letter) {
        stream += letter;
        if(stream.size()>mxLen){
            stream.erase(0, 1);
        }

        Node* tmp = root;

        for(int i=stream.size()-1; i>=0; i--){
            int idx = stream[i]-'a';
            if(tmp->child[idx] == NULL){
                return false;
            }

            tmp = tmp->child[idx];
            if(tmp->isEnd){
                return true;
            }
        }

        return false;
    }
};

/**
 * Your StreamChecker object will be instantiated and called as such:
 * StreamChecker* obj = new StreamChecker(words);
 * bool param_1 = obj->query(letter);
 */