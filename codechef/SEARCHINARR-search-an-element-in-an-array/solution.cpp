string solve(int N, int X, const vector<int>& A) {
    for(int a:A) if(a==X) return "YES";
    return "NO";
}

