#include<bits/stdc++.h>
using namespace std;
void rec(){
  cout<<1<<endl;
  rec();
}
int main(){
  rec();
}
// Since there is no base case , rec() function gets called again and again till the runtime stack will not be full , which will lead to StackOverflow Error.
