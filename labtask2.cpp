 #include <iostream>
using namespace std;
int main() {
  const int numVertices = 5;
  int vertices[5] = {1,2,3,4,5};
  int graph[numVertices][numVertices] = {0};
  graph[0][0]=1;  
  graph[0][2]=1; 
  graph[0][4]=1;
  graph[1][0]=1; 
  graph[1][1]=1; 
  graph[1][3]=1; 
  graph[2][2]=1; 
  graph[2][4]=1;
  graph[3][1]=1;
  graph[3][2]=1;
  graph[3][4]=1;
  graph[4][2]=1;
  cout << "Adjacency Matrix:" << endl;
  cout << "  ";
  for (int i = 0; i < numVertices; i++) {
    cout << vertices[i] << " ";
  }
  cout << endl;

  for (int i = 0; i < numVertices; i++) {
    cout << vertices[i] << " ";
    for (int j = 0; j < numVertices; j++) {
      cout << graph[i][j] << " ";
    }
    cout << endl;
  }
    return 0;

}