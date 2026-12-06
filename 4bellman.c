#include<stdio.h>

int main(){
    int n;
    printf("Enter the number of nodes: ");
    scanf("%d", &n);

    int arr[n][n], dist[n][n];
    printf("Enter the adjacency matrix:\n");
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            scanf("%d", &arr[i][j]);
            if(i==j) arr[i][j] = 0;
            
        }
    }
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            dist[i][j] = arr[i][j];
        }
    }
    
    for(int k=0; k<n; k++){
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(dist[i][k] + dist[k][j] < dist[i][j]){
                    dist[i][j] = dist[i][k] + dist[k][j];
                }
            }
        }
    }

    printf("the Shortest distance from every nodes are:\n");
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            printf("From node %d to node %d: %d\n", i+1, j+1, dist[i][j]);
        }
        printf("\n");
    }
}
