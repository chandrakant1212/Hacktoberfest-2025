class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
     vector<vector<int>>dist(n,vector<int>(n,1e9));
     for(int i=0;i<n;i++) dist[i][i]=0;
     for(auto &ed : edges){
        int u=ed[0],v=ed[1],w=ed[2]; // floyed warshall algorithm
        dist[u][v]=w;
        dist[v][u]=w;
     }
     for(int k=0;k<n;k++){
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(dist[i][k]+dist[k][j]<dist[i][j]){
                    dist[i][j]=dist[i][k]+dist[k][j];
                }
            }
        }
     }
     int minr = n;
     int city = -1;
     for(int i=0;i<n;i++){
        int cnt=0;
        for(int j=0;j<n;j++){
            if(dist[i][j]<=distanceThreshold){
                cnt++;
            }
        }
        if(cnt<=minr){
            minr=cnt;
            city=i;
        }
     }
     return city;
     }
};
