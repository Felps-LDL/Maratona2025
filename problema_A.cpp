#include <bits/stdc++.h>
#define optimize ios::sync_with_stdio(false); cin.tie(0);
#define endl '\n'
#define ll long long
#define pii pair<int,int>
#define f first
#define s second

using namespace std;

int N, M;
vector<int> v;

int main()
{
    optimize;

    cin >> N >> M;

    v.resize(M, 0);

    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < M; j++)
        {
            int x;
            cin >> x;

            v[j] = max(v[j], x);
        }
    }

    int total = 0;

    for(int i = 0; i < M; i++) total += v[i];

    cout << total << endl;

    return 0;
}
