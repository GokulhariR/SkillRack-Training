//Container With Most Water

#include <bits/stdc++.h>
using namespace std;

int maxArea(vector<int>& height)
{
    int left = 0;
    int right = height.size() - 1;
    int ans = 0;

    while (left < right)
    {
        int width = right - left;
        int h = min(height[left], height[right]);

        ans = max(ans, width * h);

        if (height[left] < height[right])
            left++;
        else
            right--;
    }

    return ans;
}

int main()
{
    int n;
    cin >> n;

    vector<int> height(n);

    for (int i = 0; i < n; i++)
    {
        cin >> height[i];
    }

    cout << maxArea(height);

    return 0;
}