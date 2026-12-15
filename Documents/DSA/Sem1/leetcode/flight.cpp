// There are n flights that are labeled from 1 to n. You are given an array of flight bookings bookings, where bookings[i] = [firsti, lasti, seatsi] represents a booking for flights firsti through lasti (inclusive) with seatsi seats reserved for each flight in the range.
// Return an array answer of length n, where answer[i] is the total number of seats reserved for flight i.
#include <iostream>
using namespace std;
vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int> prefix(n,0);
        for (int i = 0, size = bookings.size(); i < size; i++) {
            for (int j = bookings[i][0]; j <= bookings[i][1]; j++){
                prefix[j-1] += bookings[i][2];
            } 
        }
        for (int i = 1; i < n; i++) prefix[i]+=prefix[i-1];
        return prefix;
    }