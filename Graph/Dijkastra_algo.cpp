#include <iostream>
using namespace std;
#define INF 99999
#define V 6
void dijkastra(int graph[V][V], int source){
    int distance[V];
    bool visited[V];
    for(int i=0;i<V;i++){
        distance[i]=INF;
        visited[i]=false;
    }
    distance[source]=0;
    //calculate minimum distance
    for(int count=0;count<V-1;count++){
        int u=-1;
        for(int i=0;i<V;i++){
            if(!visited[i] && (u==-1 || distance[i]<distance[u])){
                u=i;
            }
        }
        visited[u]=true;
        //calculate the minimum distance 
        for(int v=0;v<V;v++){
            if(!visited[v]&& graph[u][v]!= INF && distance[u]+ graph[u][v]<distance[v]){
                distance[v]=distance[u]+graph[u][v];
            }
        }
    }
    // pint the final distance
    for(int i=0;i<V;i++){
        cout<<"distance from "<<source<<" to "<<i<<" is: "<<distance[i]<<endl;
    }
}

int main(){
    int graph[V][V];
    for(int i=0;i<V;i++){
        for(int j=0;j<V;j++){
            cin>>graph[i][j];
            if(graph[i][j]==0 && i!=j){
                graph[i][j]=INF;
            }
        }
    }
    int source;
    cin>>source;
    dijkastra(graph, source);
    return 0;
}