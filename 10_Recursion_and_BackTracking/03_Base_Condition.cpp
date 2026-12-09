#include<bits/stdc++.h>
using namespace std;
int cnt = 0;
void rec(){
  if(cnt==5){
    return; // base condition
  }
  cout<<cnt<<endl;
  cnt++;
  rec();
}
int main(){
  rec();
}
// Here we have given base case to our recursive function(rec()) , so it is certain that , recursive will not be called again if this particular condition is met for this recursive function.
