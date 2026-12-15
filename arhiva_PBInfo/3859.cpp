#include <iostream>
#include <string>
using namespace std;

//commented code can be used to see how many spaces can be attacked from a position
/*
int spaces[505][505];
int offsetX[8]={-1,1,2,2,1,-1,-2,-2};
int offsetY[8]={-2,-2,-1,1,2,2,1,-1};

void setBorder(int n){
    for(int i=0;i<n+4;i++){
        spaces[0][i] = -1;
        spaces[1][i] = -1;

        spaces[i][0] = -1;
        spaces[i][1] = -1;

        spaces[n+3][i] = -1;
        spaces[n+2][i] = -1;

        spaces[i][n+3] = -1;
        spaces[i][n+2] = -1;
    }
}

void setPossibleMoves(int x,int y){
    if(spaces[x][y] == -1) return;
    spaces[x][y] = 0;
    for(int i=0;i<8;i++){
        int dx = x + offsetX[i], dy = y + offsetY[i];
        if(spaces[dx][dy]!=-1){
            spaces[x][y]++;
        }
    }
}

void showBoard(int size)
{
    setBorder(size);

    long long totalSquares = size*size,sum=0;
    for(int i=2;i<=size+1;i++){
        for(int j=2;j<=size+1;j++){
            setPossibleMoves(i,j);
            cout << spaces[i][j] << ' ';
            long long safeSquares = totalSquares - spaces[i][j];
            sum += safeSquares;
        }
        cout << '\n';
    }
}
*/

//2 moves = 4 spaces
//3 moves = 8 spaces
//4 moves = 4n-12 spaces
//6 moves = 4n-16 space
//8 moves = n^2 - 4 - 8 - 4n + 12 - 4n + 16 = n^2 - 8*n + 16 = (n-4)^2

//the final unsimplified formula ends up being
//((n^2)*((n^2)-1) - 4*2 - 8*3 - (4*n-12)*4 - (4*n-16)*6 - ((n-4)^2)*8) / 2;

int main()
{
    long long n;
    cin >> n;
    long long ans = ((n*n)*(n*n-1) - 4*2 - 8*3 - (4*n-12)*4 - (4*n-16)*6 - (n-4)*(n-4)*8) / 2;
    cout << ans;
    return 0;
}



