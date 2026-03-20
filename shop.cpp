#include <iostream>
#include <map>
#include <vector>
#include <algorithm>
#include <unordered_set>

using namespace std;

int main()
{
    string item;
    int price;
    int totalCost = 0;
    map<string, pair<int, int>> itemDetails; // item, count, total cost
    map<string, vector<int>> itemCost;
    unordered_set<string> items;

    while (cin >> item >> price)
    {
        if (find(items.begin(), items.end(), item) == items.end())
        {
            items.insert(item);
        }

        totalCost += price;
        vector<int> p;
        p.push_back(price);
        auto i = itemCost.find(item);
        if (i == itemCost.end())
        {
            itemCost.insert(make_pair(item, p));
        }
        else
        {
            (i->second).push_back(price);
        }

        auto it = itemDetails.find(item);
        if (it == itemDetails.end())
        {
            itemDetails.insert(make_pair(item, make_pair(1, price)));
        }
        else
        {
            itemDetails[item].first ++;
            itemDetails[item].second += price;
        }
    }

    for (auto it : items)
    {
        int p = itemCost[it][0];
        cout << it << " " << itemDetails[it].first << " x " << p << " = " << itemDetails[it].second << endl;
    }
    cout << "Total: " << totalCost;
}