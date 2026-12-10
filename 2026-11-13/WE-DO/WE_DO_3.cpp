#include <iostream>
using namespace std;

int main(){
    int first_grid[2][3] ={{2, 4, 6}, {1, 3, 5}} ;
    int second_grid[2][3] = {{3, 1, 2}, {4, 2, 1}};

    int third_grid[2][3];

    for(int i=0; i<2;i++){
        for(int j=0; j<3; j++){
            third_grid[i][j] = first_grid[i][j] + second_grid[i][j];
        }
    }

     for(int i=0; i<2;i++){
        for(int j=0; j<3; j++){
            cout<<third_grid[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}