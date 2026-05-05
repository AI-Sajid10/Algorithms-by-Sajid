///Bismillahir Rahmanir Rahim
#include<bits/stdc++.h>
using namespace std;
struct Activity{
    int start, finish;
};
bool compare(Activity a, Activity b){
    return a.finish < b.finish;
}
void activitySelection(vector<Activity>& a){
    sort(a.begin(), a.end(), compare);
    int count = 1;
    int last = 0;
    cout << "selected activites: "<< endl;
    cout << a[0].start<< " - "<< a[0].finish<< endl;
    for(int i = 1; i < a.size(); i++){
        if(a[i].start >= a[last].finish){
            cout << a[i].start << " - "<<a[i].finish << endl;
            last = i;
            count++;
        }
    }
    cout << "Total : "<< count << endl;
}
int main()
{
    vector<Activity> a = {
        {5,9}, {1,2}, {3,4}, {0,6}, {5,7}, {8,9}
    };
    activitySelection(a);
}