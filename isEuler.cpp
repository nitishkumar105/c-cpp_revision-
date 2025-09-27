#include <bits/stdc++.h>
using namespace std;

void findpath(int graph[][4], int n)
{
	vector<int> nitish;

	// Find out number of edges each vertex has
	for (int i = 0; i < n; i++)
	nitish.push_back(accumulate(graph[i],graph[i] + 4, 0));

	int startpoint = 0, nitishofodd = 0;
	for (int i = n - 1; i >= 0; i--)
	{
		if (nitish[i] % 2 == 1)
		{
			nitishofodd++;
			startpoint = i;
		}
	 }
	if (nitishofodd > 2) {
	cout << "No Solution" << endl;
	 return;
	}
	stack<int> stack;
	vector<int> Eulerpath;
	int cur = startpoint;
	while (!stack.empty() || accumulate(graph[cur],graph[cur] + 4, 0) != 0) {
		if (accumulate(graph[cur],graph[cur] + 4, 0) == 0){
			Eulerpath.push_back(cur);
			cur = stack.top();
			stack.pop();
		}
		else
		{
			for (int i = 0; i < n; i++)
			{
		      if (graph[cur][i] == 1){
					stack.push(cur);
					graph[cur][i] = 0;
					graph[i][cur] = 0;
					cur = i;
					break;
				}
			}
		}
	}
	// print the Eulerpath
	for (auto ele : Eulerpath) cout << ele << " - ";
	cout << cur << endl;
}
int main() 
{
	 int adjacencyMatrix[4][4];
    cout<<endl;
    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
        cin>> adjacencyMatrix[i][j];
        }
    }
	findpath(adjacencyMatrix, 4);
return 0;
}


