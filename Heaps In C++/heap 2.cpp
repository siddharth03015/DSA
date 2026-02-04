#include<iostream>
#include<vector>

using namespace std;
double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {

    vector<int> merge;
    for(int i=0;i<(nums1.size()+nums2.size());i++){{
        int count=0;

        if(i<nums1.size()){
            merge[i]=nums1[i];
            


        }
        if(i>=nums1.size()){
            merge[i]=nums2[count];
            count++;
            
        }
    }

    }

        
    }





 int main(){


 }