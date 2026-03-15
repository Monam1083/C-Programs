#include<iostream>
#include<vector>
#include<queue>
using namespace std;
// function for the traversal of BFS
void BFS(int startNode,const vector<vector<int>>&adjlist)
{
    int n=adjlist.size();
    vector<bool>visited(n,false);
    queue<int>q;
    visited[startNode]=true;
    q.push(startNode);
    cout<<"BFS Traversal:";

    while(!q.empty())
    {
        int currentNode=q.front();
        q.pop();
        cout<<currentNode<<" ";
        for(int neighbor:adjlist[currentNode])
        {
          if(!visited[neighbor])
          {
            visited[neighbor]=true;
            q.push(neighbor);

          }
        }

    }
    cout<<endl;
}

int main()

{
    int nodes=5;
    vector<vector<int>>adjlist(nodes);
    adjlist[0]={1,2};
    adjlist[1]={0,3,4};
    adjlist[2]={0};
    adjlist[3]={1};
    adjlist[4]={1};

    int startNode=0;
    BFS(startNode,adjlist);
    return 0;

}