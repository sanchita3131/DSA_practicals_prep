#include<iostream>
using namespace std;

class Graph{
    public:
        int n;
        int cost[10][10];
        int mst[10][10];

        void inputGraph(){
            cout<<"Enter the number of vertices in the graph:"<<endl;
            cin>>n;

            cout<<"Enter elements in the adjency matrix:"<<endl;
            for(int i=0;i<n;i++){
                for(int j=0;j<n;j++){
                    cin>>cost[i][j];

                    if(i != j && cost[i][j]==0){
                        cost[i][j]=999;
                    }

                    mst[i][j]=0;
                }
            }
        }

        void prims(){
            int visited[10]={0};
            int min;
            int v;
            int u;
            int total=0;

            visited[0]=1;
            
            cout<<"Edges with weight of mst:"<<endl;

            for(int k=0;k<n-1;k++){
                min=999;
                for(int i=0;i<n;i++){
                if(visited[i]){
                    for(int j=0;j<n;j++){
                        if(!visited[j] && cost[i][j]<min){
                            min=cost[i][j];
                            u=i;
                            v=j;
                        }
                    }
                }
            }
            if(min==999){
                cout<<"Graph is disconnected."<<endl;
                return;
            }

            cout<<u<<" - "<<v<<" -> "<<min<<endl;

            mst[u][v]=mst[v][u]=min;
            visited[v]=1;
            total+=min;
        }// k loop end
        cout<<"Total cost of MST: "<<total<<endl;      
    }//fcn end      
};//class end

int main(){
    Graph g;
    g.inputGraph();
    g.prims();
    return 0;
}