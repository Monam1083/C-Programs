#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class Graph
{
  private:
  int nodes;
  vector<vector<int>>adjList;
  public:
  Graph(int n)
  {
    nodes=n;
    adjList.resize(n);
  }
  void addedge(int u,int v)
  {
    adjList[u].push_back(v);
    adjList[v].push_back(u);
  }
  void BFS(int start)
  {
    vector<bool>visited(nodes);
    queue<int>q;

  }

};