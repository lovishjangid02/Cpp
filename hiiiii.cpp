#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int>heights={2,1,5,6,2,3};
    int maxArea=0;
    int n=heights.size();
    for(int i=0;i<n;i++)
    {
        for(int j=1;j<n;j++)
        {
            int minHeight=heights[i];
            for(int k=1;k<=j;k++)
            {
                if(heights[k]<minHeight){
                    minHeight=heights[k];
                }
            }
            int width=j-i+1;
            int area = minHeight*width;
            if(area>maxArea){
                maxArea=area;
            }
        }
    }
    cout<<"largest area"<<maxArea<<endl;
}
