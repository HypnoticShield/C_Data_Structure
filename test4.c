//Kruzkal 

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Edge{
    int src, dest, weight;
};
struct Graph{
    int V, E;
    struct Edge* edge;
};
struct Graph* creatingGraph(int V, int E){
    struct Graph* graph = (struct Graph*) malloc(sizeof(struct Graph));
    graph->V = V;
    graph->E = E;
    graph->edge = (struct Edge*) malloc(graph->E * sizeof(struct Edge));
    return graph;
}
struct subset{
    int parnt;
    int rrank;
};

int find(struct subset subsets[], int i){
    if(subsets[i].parnt != i)
        subsets[i].parnt = find(subsets, subsets[i].parnt);
    return subsets[i].parnt;
}

void Union(struct subset subsets[], int x, int y){
    int xroot = find(subsets, x);
    int yroot = find(subsets, y);
    if(subsets[xroot].rrank < subsets[yroot].rrank)
        subsets[xroot].parnt = yroot;
    else if(subsets[xroot].rrank > subsets[yroot].rrank)
        subsets[yroot].parnt = xroot;
    else{
        subsets[yroot].parnt = xroot;
        subsets[xroot].rrank++;
    }
}

int myComp(const void* a, const void* b){
    struct Edge* a1 = (struct Edge*)a;
    struct Edge* b1 = (struct Edge*)b;
    return a1->weight > b1->weight;
}

void Kruskal(struct Graph* graph){
    int V = graph->V;
    struct Edge result[V];
    int e = 0;
    int i = 0;
    qsort(graph->edge, graph->E, sizeof(graph->edge[0]), myComp);
    struct subset *subsets = (struct subset*) malloc(V * sizeof(struct subset));
    for(int v = 0; v < V; v++){
        subsets[v].parnt = v;
        subsets[v].rrank = 0;
    }
    while(e < V - 1){
        struct Edge next_edge = graph->edge[i++];
        int x = find(subsets, next_edge.src);
        int y = find(subsets, next_edge.dest);
        if(x != y){
            result[e++] = next_edge;
            Union(subsets, x, y);
        }
    }
    printf("Edges in MST\n");
    for(i = 0; i < e; i++)
        printf("%d -- %d == %d\n", result[i].src, result[i].dest, result[i].weight);
    return;
}


int main(){
    int V = 4;
    int E = 5;
    struct Graph* graph = creatingGraph(V, E);
    graph->edge[0].src = 0;
    graph->edge[0].dest = 1;
    graph->edge[0].weight = 10;
    graph->edge[1].src = 0;
    graph->edge[1].dest = 2;
    graph->edge[1].weight = 6;
    graph->edge[2].src = 0;
    graph->edge[2].dest = 3;
    graph->edge[2].weight = 5;
    graph->edge[3].src = 1;
    graph->edge[3].dest = 3;
    graph->edge[3].weight = 15;
    graph->edge[4].src = 2;
    graph->edge[4].dest = 3;
    graph->edge[4].weight = 4;
    Kruskal(graph);
    return 0;
}