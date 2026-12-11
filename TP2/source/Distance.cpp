#include "../headers/Distance.h"
#include <cmath>
#include <vector>
#include <algorithm>

using namespace std;

double euclidean_distance(const vector<double>& a, const vector<double>& b){
    int n = (int)a.size();
    int m = (int)b.size();

    int size = (n < m) ? n : m;

    double sum = 0.0;

    for (int i = 0; i < size; i++) {
        double diff = a[i]-b[i];
        sum += diff*diff;
    }

    return sqrt(sum);
}

double dtw_distance(const vector<double>& a, const vector<double>& b){
    int n=(int)a.size();
    int m=(int)b.size();

    if (n==0 || m==0) {
        return 0.0;
    }

    vector<vector<double>> dp(n, vector<double>(m, 0.0));

    dp[0][0] = (a[0]-b[0])*(a[0]-b[0]);

    for (int i = 1; i < n; i++) {
        dp[i][0]=dp[i-1][0]+(a[i]-b[0])*(a[i]-b[0]);
    }

    for (int j = 1; j < m; j++) {
        dp[0][j]=dp[0][j-1]+(a[0]-b[j])*(a[0]-b[j]);
    }

    for (int i = 1; i < n; i++) {
        for (int j = 1; j < m; j++) {
            double cost = (a[i] - b[j]) * (a[i] - b[j]);
            double minPrev = min(dp[i-1][j], min(dp[i][j-1], dp[i-1][j-1]));
            dp[i][j] = cost + minPrev;
        }
    }

    return sqrt(dp[n - 1][m - 1]);
}
