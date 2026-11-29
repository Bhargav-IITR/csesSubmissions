#include <bits/stdc++.h>
using namespace std;
const int M = 1e9+7;
#define ll long long
#define pii pair <long long, long long>  
 
long getMemoryUsageKB() {
    ifstream file("/proc/self/status");
    string line;
 
    while (getline(file, line)) {
        if (line.rfind("VmRSS:", 0) == 0) {
            stringstream ss(line);
            string key;
            long memory;
            ss >> key >> memory;
            return memory; // KB
        }
    }
 
    return -1;
}
 
 
class DSU{
    vector <int> parent, rank, size;
    
    public:
        DSU(int n){
            parent.resize(n+1);
            rank.resize(n+1, 0);
            size.resize(n+1, 1);
            for(int i = 0 ;i < n+1; i++) parent[i] = i;;            
        }
 
        int findParent(int u){
            if(parent[u] == u) return u;
            int p = findParent(parent[u]);
            return parent[u] = p;
        }
 
        void unionByRank(int u, int v){
            int upu = findParent(u);
            int upv = findParent(v);
            if(upu == upv) return;
            if(rank[upu] > rank[upv]){
                parent[upv] = upu;
            }else if(rank[upu] < rank[upv]){
                parent[upu] = upv;
            }else{
                parent[upu] = upv;
                rank[upv]++;
            }
        }
 
        void unionBySize(int u, int v){
            int upu = findParent(u);
            int upv = findParent(v);
            if(upu == upv) return;
            if(size[upu] > size[upv]){
                parent[upv] = upu;
                size[upu] += size[upv];
            }else if(size[upv] >= size[upu]){
                parent[upu] = upv;
                size[upv] += size[upu];
            }
        }
 
        int numComp(int zeroOrOneInd, int n){
            int ans = 0;
            int start = (zeroOrOneInd == 1)?1:0;
            int end = (zeroOrOneInd == 1)?n:n-1;
            for(int i = start ; i <= end ; i++){
                ans += (parent[i] == i);
            }
            return ans;
        }
};
 
// binary exponentiation recursive: 
int binExpRec(int a, int b){
    if(b == 0) return 1;
    int res = binExpRec(a, b/2);
    if(b&1) {
        return (a*(res*1ll*res)%M)%M;
    }
    else return (res*1ll*res)%M;
    // uses memory
}
 
int binExpIt(int a, int b){
    int ans = 1;
    while(b){
        if(b&1){
            ans = (ans*1ll*a)%M;
        }
        a = (a*1ll*a)%M;
        b >>= 1;
    }
    return ans;
}
 
int binMultiply(int a, int b){
    int ans = 0;
    while(b){
        ans = (ans + a)%M;
        a = (a+a)%M;
        b >>= 1;
    }
    return ans;
}
 
class FenwickTree {
public:
    vector<ll> bit;
    int n;
 
    FenwickTree(int n) {
        this->n = n;
        bit.assign(n + 1, 0); // 1-based indexing
    }
 
    // Update: add val at index -- O(log(n))
    void update(int index, ll val) {
        while (index <= n) {
            bit[index] = max(bit[index], val);
            index = getNext(index);
        }
    }
 
    // Get prefix sum [0...index] -- O(log(n))
    ll getMax(int index) {
        index = index + 1; // convert 0-based → 1-based
        ll ans = 0;
        while (index > 0) {
            ans = max(ans, bit[index]);
            index = getParent(index);
        }
        return ans;
    }
 
    // Build tree -- O(nlog(n))
    void build(vector<int> &input) {
        for (int i = 1; i <= n; i++) {
            update(i, input[i - 1]);
        }
    }
 
private:
    int getParent(int index) { // O(1)
        return index - (index & -index); // -index = 2s compliment
    }
 
    int getNext(int index) { // O(1)
        
        return index + (index & -index);
    }
};
 
vector <int> nextG(vector <int> &a){
    int n = a.size();
    stack <int> st;
    vector <int> nge(n);
    for(int i = n-1 ; i >= 0 ; i--){
        while(!st.empty() && (a[i] >= a[st.top()])) st.pop();
        if(st.empty()) nge[i] = n;
        else nge[i] = st.top();
        st.push(i);
    }
    return nge;
}
 
vector <int> prevG(vector <int> &a){
    int n = a.size();
    stack <int> st;
    vector <int> pge(n);
    for(int i = 0; i < n ; i++){
        while(!st.empty() && (a[i] >= a[st.top()])) st.pop();
        if(st.empty()) pge[i] = -1;
        else pge[i] = st.top();
        st.push(i);
    }
    return pge;
}
 
/*
Fermet's theorem :
A^(M-1) congruent to 1 mod M , given : A and M are coprime -> used in finding MMI of A
where used ? -> to find (A/B)%M
(A/B)%M = (A*B^-1)%M;
        = (A%M * (B^-1)%M)%M
        --> TO FIND (B^-1)%M = MMI OF A with M.
ffermet's thm :
A^(M-1) cgrnt 1 mod M
=> A^(M-2) cngrnt A^-1 mod M
=> A^-1 = MMI OF A = (A^M-2)%M 
 
MMI RANGE 1 -> M-1
 
CODE : find A^M-2%M using binExp
*/
 
int MMI(int num){
    return binExpRec(num, M-2);
}
 
multiset <int> maxSt;
multiset <int> minSt;
 
int minstRem(multiset <int> &mst){
    int num = *mst.begin();
    mst.erase(mst.find(num));
    return num;
}
 
int maxstRem(multiset <int> &mst){
    int num = *mst.rbegin();
    mst.erase(mst.find(num));
    return num;
}
 
void addNum(int id, vector <int> &a){
    minSt.insert(a[id]);
    int mn = minstRem(minSt);
    maxSt.insert(mn);
    if(maxSt.size() > minSt.size() + 1){
        //transfer an element-
        minSt.insert(maxstRem(maxSt));
    }
}
 
int findMedian(){
    return *maxSt.rbegin();
}
 
void removeNum(int num){
    // 1. Look for the number in maxSt first
    auto it = maxSt.find(num);
    if(it != maxSt.end()) {
        maxSt.erase(it);
    } else {
        // 2. If it's not in maxSt, it must be in minSt
        it = minSt.find(num);
        if(it != minSt.end()) {
            minSt.erase(it);
        }
    }
    
    // 3. Re-balance the multisets to maintain your size constraint: maxSt <= minSt + 1
    // Case A: maxSt became too small
    if(maxSt.size() < minSt.size()) {
        maxSt.insert(minstRem(minSt));
    }
    // Case B: maxSt became too large
    else if(maxSt.size() > minSt.size() + 1) {
        minSt.insert(maxstRem(maxSt));
    }
}
 
bool dfs(int node, int parentNode, vector <int> &vis, vector <int> &parent, vector <vector<int>> &adj, vector <int> &ans){
    vis[node] = 1;
    for(int adjNode : adj[node]){
        if(adjNode == parentNode) continue;
        if(vis[adjNode]){
            //cycle - then check if cycle has >= 4 vertices
            vector <int> tmp = {adjNode, node};
            int tNode = node;
            while(parent[tNode] != adjNode){
                tmp.push_back(parent[tNode]);
                tNode = parent[tNode];
            }
           
            tmp.push_back(adjNode);
            if(tmp.size() >= 4) {
                ans = tmp;
                return true;
            }
        }else{
            parent[adjNode] = node;
            if(dfs(adjNode, node, vis, parent, adj, ans)) return true;
            parent[adjNode] = -1;
        }
    }
    return false;
}
 
void solve(){
    int n,m;
    cin >> n >> m;
    vector <vector <int>> adj(n);
    for(int i = 0 ; i < m;i++){
        int x, y;
        cin >> x >> y;
        adj[x-1].push_back(y-1);
        adj[y-1].push_back(x-1);
    }
 
    vector <int> vis(n, 0);
    vector <int> parent(n, -1);
    vector <int> ans;
    for(int i = 0 ; i < n ; i++){
        if(!vis[i] && dfs(i, -1, vis, parent, adj, ans)){
            cout << ans.size() << endl;
            for(auto it : ans) cout << it+1 << " ";
            cout << endl;
            return;
        }
    }
 
    cout << "IMPOSSIBLE" << endl;
}   
 
int main() {
    solve();
}