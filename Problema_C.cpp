#include <bits/stdc++.h>
#define optimize ios::sync_with_stdio(false); cin.tie(0);
#define endl '\n'
#define ll long long
#define pii pair<int,int>
#define f first
#define s second

using namespace std;

int N, total = 0;

int main()
{
    optimize;

    cin >> N;

    for(int i = 0; i < N + 1; i++)
    {
        int temp;
        cin >> temp;

        total += temp;

        if(i == N) break;

        total <<= 1;
    }
    
    int passos = 0;

    while(total != 1)
    {
        if(total % 2 != 0)
        {
            int prox = (total << 1);

            total ^= prox;
            total--;
        }
        else total >>= 1;

        passos++;
    }

    cout << passos << endl;

    return 0;
}
