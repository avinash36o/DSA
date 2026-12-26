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

        //first BFS red
        for (int i = 0; i < nR; i++) {
            if (redEdges[i][0] == 0) {
                q.push(Edge(redEdges[i][1], 1, 0));
                int v=redEdges[i][1];
                ans[v]=(v==0 ? 0 : 1);
            }
        }

        while (!q.empty()) {
            Edge e = q.front();
            q.pop();
            int u = e.u, l = e.l, color = e.color;
            //make visit vector
            if(color){
                bVis[u]=true;
            }else{
                rVis[u]=true;
            }

            // search u in blueEdges
            if (color == 0) {
                for (int i = 0; i < nB; i++) {
                    if (blueEdges[i][0] == u && !bVis[blueEdges[i][1]]) {
                        int v=blueEdges[i][1];
                        q.push(Edge(v, l+1, !color));
                        // cout<<v<< l+1<< !color<<" ";
                        if(ans[v]==-1){
                            ans[v]=l+1;
                        }else{
                            ans[v]=min(ans[v], l+1);
                        }
                    }
                }
            }
            // search u in redEdges
            if (color == 1) {
                for (int i = 0; i < nR; i++) {
                    if (redEdges[i][0] == u && !rVis[redEdges[i][1]]) {
                        int v=redEdges[i][1];
                        q.push(Edge(v, l+1, !color));
                        // cout<<v<< l+1<< !color<<" ";
                        if(ans[v]==-1){
                            ans[v]=l+1;
                        }else{
                            ans[v]=min(ans[v], l+1);
                        }
                    }
                }
            }
        }
        
        rVis=vector<bool>(n,false);
        bVis=vector<bool>(n,false);
        //second BFS blue
        for (int i = 0; i < nB; i++) {
            if (blueEdges[i][0] == 0) {
                q.push(Edge(blueEdges[i][1], 1, 1));
                int v=blueEdges[i][1];
                ans[v]=(v==0 ? 0 : 1);
            }
        }

        while (!q.empty()) {
            Edge e = q.front();
            q.pop();
            int u = e.u, l = e.l, color = e.color;
            //make visit vector
            if(color){
                bVis[u]=true;
            }else{
                rVis[u]=true;
            }

            // search u in blueEdges
            if (color == 0) {
                for (int i = 0; i < nB; i++) {
                    if (blueEdges[i][0] == u && !bVis[blueEdges[i][1]]) {
                        int v=blueEdges[i][1];
                        q.push(Edge(v, l+1, !color));
                        // cout<<v<< l+1<< !color<<" ";
                        if(ans[v]==-1){
                            ans[v]=l+1;
                        }else{
                            ans[v]=min(ans[v], l+1);
                        }
                    }
                }
            }
            // search u in redEdges
            if (color == 1) {
                for (int i = 0; i < nR; i++) {
                    if (redEdges[i][0] == u && !rVis[redEdges[i][1]]) {
                        int v=redEdges[i][1];
                        q.push(Edge(v, l+1, !color));
                        // cout<<v<< l+1<< !color<<" ";
                        if(ans[v]==-1){
                            ans[v]=l+1;
                        }else{
                            ans[v]=min(ans[v], l+1);
                        }
                    }
                }
            }
        }
        return ans;
    }
};