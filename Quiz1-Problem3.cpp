#include <iostream>
using namespace std;

int main(){
	int arr[] = {1, 2, 2, 2, 3, 4};
	int target = 2;
	int ricxvi = 6;
	
	for(int i = 0; i < ricxvi; i++){
	    if (arr[i] == target) {
		cout << "first occurence index: " << i;
  		break;
	}
    }
    return 0;
}



