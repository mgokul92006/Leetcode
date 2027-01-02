class Solution {
public:
    bool vis[22][22][52][1<<10];
    int x[4]={0,0,-1,1};
    int y[4]={1,-1,0,0};
    int bfs(vector<vector<int>>&litterInd,vector<string>& classroom,int energy,int i,int j,int fullmask,int n,int m){
        int mask=fullmask;
        memset(vis,0,sizeof(vis));
        int oldEnergy=energy;
        vis[i][j][energy][mask]=1;
        queue<tuple<int,int,int,int,int>>q;
        int step=0;
        q.push({i,j,energy,mask,step});
        while(!q.empty()){
            auto [i,j,energy,mask,step]=q.front();
            q.pop();
            if(mask==0)
                return step;
            if(energy==0)
                continue;
            for(int k=0;k<4;k++){
                int x1=x[k]+i;
                int y1=y[k]+j;
                if(x1>=0 && x1<n && y1>=0 && y1<m){
                    if(classroom[x1][y1]=='X')
                        continue;
                    int newEnergy=energy-1;
                    if(classroom[x1][y1]=='R')
                        newEnergy=oldEnergy;
                    int newMask=mask;
                    if(classroom[x1][y1]=='L')
                        newMask=(newMask & ~(1<<(litterInd[x1][y1])));
                    if(!vis[x1][y1][newEnergy][newMask]){
                        vis[x1][y1][newEnergy][newMask]=1;
                        q.push({x1,y1,newEnergy,newMask,step+1});
                    }
                }
            }
        }
        return -1;
    }
    int minMoves(vector<string>& classroom, int energy) {
        int n=classroom.size();
        int m=classroom[0].size();
        vector<vector<int>>litterInd(n,vector<int>(m,-1));
        int l=0,first=-1,last=-1;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(classroom[i][j]=='L')
                    litterInd[i][j]=l++;
                if(classroom[i][j]=='S'){
                    first=i;
                    last=j;
                }
            }
        }
        if(l==0)
        return 0;
        int fullmask=(1<<l)-1;
        return bfs(litterInd,classroom,energy,first,last,fullmask,n,m);
    }
};