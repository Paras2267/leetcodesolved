

bool searchMatrix(int** matrix, int matrixSize, int* matrixColSize, int target){

    for(long long i=0;i<matrixSize;i++){
        for(long long j=0;j<matrixColSize[i];j++){
            if(matrix[i][j]==target)
                return true;
        }
    }

    return false;

}
