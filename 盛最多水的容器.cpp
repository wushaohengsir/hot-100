#include <iostream>
#include <vector>
#include <algorithm>  

using namespace std;

int maxArea(vector<int>& height) {  //拷贝时候不复制
        int left = 0;
        int right = height.size() - 1;
        int max_area = 0;
        
        while (left < right) {
            int h = min(height[left], height[right]);
            max_area = max(max_area, h * (right - left));
            
            if (height[left] < height[right]) {
                left++;
            } else {
                right--;
            }
        }
        return max_area;
}
int main() {

    vector<int> height;
    int x;
    while (cin >> x) {
        height.push_back(x);
    }
    cout << maxArea(height) << endl;  
    
    return 0;
}