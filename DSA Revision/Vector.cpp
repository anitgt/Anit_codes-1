#include <iostream>
#include <vector>

using namespace std;

int main() {
    //vector<int> v1 = {1,2,3}; 
    //cout << v1.front() << endl;
    //cout << v1.back();
    //cout << v1.size() << endl;
    // v1.push_back(9);
    // v1.push_back(9);
    // v1.push_back(9);
    // v1.push_back(9);
    // v1.push_back(9);
    // v1.pop_back();
    // v1.shrink_to_fit();
    // cout << v1.capacity() << endl;
    // cout << v1.size() << endl;

    // v1.insert(v1.begin(),5);
    // v1.insert(v1.begin() +1,4);
    // cout << v1[1] << endl;
    // cout << v1[0] << endl;
    // v1.erase(v1.begin());
    // cout << v1[0] << endl;
    vector <int> v2 = {1,2,3,4};

    // for (int i =0; i< v2.size(); i++) {
    //     cout << v2[i] << endl;
    // }

    // for(auto itr = v2.begin(); itr != v2.end(); itr++) {
    //     cout << *itr << endl;
    // }

    for(auto num:v2) 
        cout << num << endl;

    return 0;
}