#include<iostream>
using namespace std;

class Graph
{
    private:
        int V; // Number of vertices
        int **adj; // Adjacency matrix

    public:
        // Constructor
        Graph(int V)
        {
            this->V = V;
            // Create an adjacency matrix
            adj = new int*[V];
            
            for (int i = 0; i < V; i++)
            {
                adj[i] = new int[V];
                
                for (int j = 0; j < V; j++)
                {
                    adj[i][j] = 0; // Initialize all edges to 0 (no edge)
                }
            }
        }

        // Function to add an edge to the graph
        void addEdge(int u, int v)
        {
            adj[u][v] = 1; // Add edge from u to v
            adj[v][u] = 1; // Add edge from v to u (for undirected graph)
        }

        // Function to perform DFS
        void DFS(int start)
        {
            bool *visited = new bool[V]; // Track visited vertices
            
            for (int i = 0; i < V; i++)
            {
                visited[i] = false; // Initialize all vertices as not visited
            }

            // Simulated stack using an array
            int* stack = new int[V]; // Stack to hold vertices
            int top = -1; // Initialize stack pointer

            // Push the starting vertex onto the stack
            stack[++top] = start;

            while (top != -1)
            { // While stack is not empty
                // Pop a vertex from the stack
                int vertex = stack[top--];

                // If the vertex is not visited, mark it and print it
                if (!visited[vertex])
                {
                    visited[vertex] = true;
                    cout << vertex << " "; // Print the vertex
                }

                // Get all adjacent vertices of the popped vertex
                for (int i = 0; i < V; i++)
                {
                    // If there is an edge and the vertex is not visited
                    if (adj[vertex][i] == 1 && !visited[i])
                    {
                        stack[++top] = i; // Push the adjacent vertex onto the stack
                    }
                }
            }

            delete[] visited; // Free allocated memory for visited array
            delete[] stack;   // Free allocated memory for stack
        }

        // Destructor to free allocated memory
        ~Graph() 
        {
            for (int i = 0; i < V; i++)
            {
                delete[] adj[i];
            }

            delete[] adj;
        }
};

int main()
{
    // Create a graph with 5 vertices
    Graph g(5);

    // Add edges to the graph
    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(1, 4);
    g.addEdge(2, 4);

    cout << "Depth First Search starting from vertex 0:\n";
    g.DFS(0); // Perform DFS starting from vertex 0

    return 0;
}