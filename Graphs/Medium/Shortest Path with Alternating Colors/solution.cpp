// red=0 blue=1
class Edge {
public:
    int u, l, color;
    Edge(int u, int l, int color) {
        this->u = u;
        this->l = l;
        this->color=color;
    }
};

class Solution {
public:
    vector<int> shortestAlternatingPaths(int n, vector<vector<int>>& redEdges,vector<vector<int>>& blueEdges) {
        queue<Edge> q;
        vector<int> ans(n, -1);
        ans[0]=0;
        int nR = redEdges.size(), nB = blueEdges.size();
        vector<bool>rVis(n,false), bVis(n,false);

        //build red edges graph
        vector<vector<int>>rEdges(n);
        for(int i=0; i<nR; i++){
            rEdges[redEdges[i][0]].push_back(redEdges[i][1]);
        }
 
        //build blue edges graph
        vector<vector<int>>bEdges(n);
        for(int i=0; i<nB; i++){
            bEdges[blueEdges[i][0]].push_back(blueEdges[i][1]);
        }

        //first BFS red
        for (int x: rEdges[0]) {
            rVis[x]=true;
            q.push(Edge(x, 1, 0));
            ans[x]=(x==0 ? 0 : 1);
        }

        //second BFS blue
        for (int x: bEdges[0]) {
            bVis[x]=true;
            q.push(Edge(x, 1, 1));
            ans[x]=(x==0 ? 0 : 1);
        }

        while (!q.empty()) {
            Edge e = q.front();
            q.pop();
            int u = e.u, l = e.l, color = e.color;

            // search u in blueEdges
            if (color == 0) {
                for (int x: bEdges[u]) {
                    if (!bVis[x]) {
                        bVis[x]=true;
                        q.push(Edge(x, l+1, !color));
                        if(ans[x]==-1){
                            ans[x]=l+1;
                        }else{
                            ans[x]=min(ans[x], l+1);
                        }
                    }
                }
            }
            // search u in redEdges
            if (color == 1) {
                for (int x: rEdges[u]) {
                    if (!rVis[x]) {
                        rVis[x]=true;
                        q.push(Edge(x, l+1, !color));
                        if(ans[x]==-1){
                            ans[x]=l+1;
                        }else{
                            ans[x]=min(ans[x], l+1);
                        }
                    }
                }
            }
        }
        
        return ans;
    }
};