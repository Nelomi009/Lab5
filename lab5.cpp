/****************************
* Автор: Черненко Никита.   *
* Дата: 15.10.2025          *
* Вариант 16                *
****************************/

#include <iostream>
using namespace std;

double calculatingTheArithmeticMea(int arr[], int size) {
    
  int indexI;
  double sum;
  double sredznach;
    
  sum = 0;
        
  for (indexI = 0; indexI < size; ++indexI){
    sum+=arr[indexI];
    sredznach =  sum / size;
  }
    
    
    
  return sredznach;
}
int main() {
    
  int matrixXDimension;
  int matrixX[matrixXDimension];
  int matrixYDimension;
  int matrixY[matrixYDimension];
  int matrixZDimension;
  int matrixZ[matrixZDimension];
  int indexI;
  double sredznach;
    
  indexI = 0;
    
  cout << "K:";
  cin >> matrixXDimension;
  cout << "N:";
  cin >> matrixYDimension;
  cout << "M:";
  cin >> matrixZDimension;
    
  for (indexI; indexI < matrixXDimension; ++indexI){ 
    cout << "X [" << indexI << "]:";
    cin >> matrixX[indexI];
  }
  sredznach = calculatingTheArithmeticMea(matrixX, matrixXDimension);
  cout << "The average value X : "<< sredznach <<endl;
        
  indexI = 0;

    
  for (indexI; indexI < matrixYDimension; ++indexI){
    cout << "Y [" << indexI << "]:";
    cin >> matrixY[indexI];
  }    
  sredznach = calculatingTheArithmeticMea(matrixY, matrixYDimension);
  cout << "The average value Y:"<< sredznach <<endl;
    
  indexI = 0;
        
  for (indexI; indexI < matrixZDimension; ++indexI){
    cout << "Z [" << indexI << "]:";
    cin >> matrixZ[indexI];
  }
    
  sredznach = calculatingTheArithmeticMea(matrixZ, matrixZDimension);
  cout << "The average value Z: "<< sredznach <<endl;
    
return 0;
}