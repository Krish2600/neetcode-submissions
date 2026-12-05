class Solution {
public:

    bool differbyOne(string &a,string &b){
        int diff = 0;

        for(int i=0; i< a.size(); i++){
            if(a[i] != b[i]){
                diff++;
            }

            if(diff > 1){
                return false;
            }
        }
        return diff==1;
    }

    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        int n = wordList.size();
        vector<vector<int>> adj(n+1);

        for(int i=0; i<n; i++){
            for(int j=i+1; j<n; j++){
                if(differbyOne(wordList[i],wordList[j])){
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }

        for(int i=0; i<n; i++){
            if(differbyOne(beginWord,wordList[i])){
                adj[n].push_back(i);
                adj[i].push_back(n);
            }
        }
        int target = -1;

        for(int i=0; i<n; i++){
            if(wordList[i] == endWord){
                target = i;
                break;
            }
        }

        if(target == -1){
            return 0;
        }

        vector<int> visited(n+1,0);
        queue<pair<int,int>> q;

        q.push({n,1});
        visited[n] = 1;

        while(!q.empty()){
            auto [node,steps] = q.front();
            q.pop();

            if(node == target){
                return steps;
            }

            for(int neighbor : adj[node]){
                if(!visited[neighbor]){
                    visited[neighbor] = 1;
                    q.push({neighbor,steps + 1});
                }
            }
        }
        return 0;
        
    }
};
