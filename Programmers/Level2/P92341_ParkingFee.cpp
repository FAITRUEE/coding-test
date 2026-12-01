#include <bits/stdc++.h>
using namespace std;

vector<int> solution(vector<int> fees, vector<string> records) {
    map<string, int> inTime;
    map<string, int> total;

    for (string r : records) {
        stringstream ss(r);
        string time, car, type;
        ss >> time >> car >> type;
        int t = stoi(time.substr(0, 2)) * 60 + stoi(time.substr(3, 2));

        if (type == "IN") {
            inTime[car] = t;
        } else {
            total[car] += t - inTime[car];
            inTime.erase(car);
        }
    }

    for (auto& [car, in] : inTime) {
        total[car] += 1439 - in;
    }

    vector<int> answer;
    for (auto& [car, time] : total) {
        int fee = fees[1];
        if (time > fees[0]) {
            int over = time - fees[0];
            fee += (over + fees[2] - 1) / fees[2] * fees[3];
        }
        answer.push_back(fee);
    }
    return answer;
}
