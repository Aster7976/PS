ll n;
vector<vector<ll>> adj(n);
vector sp(n, vector<ll>(log n));
vector<ll> depth(n);

void dfs(ll cur)
{
    for(ll next : adj[cur])
    {
        if(depth[next] != 0)
            continue;

        sp[next][0] = cur;
        depth[next] = depth[cur] + 1;
        dfs(next);
    }
}

void init()
{
    for(ll i = 1; i < log n; i++)
        for(ll j = 1; j < n; j++)
            sp[j][i] = sp[sp[j][i - 1]][i - 1];
}

ll lca(ll u, ll v)
{
    if(depth[u] < depth[v])
        swap(u, v);

    ll diff = depth[u] - depth[v];
    ll cur = 0;

    while(diff > 0)
    {
        if(diff % 2 == 1)
            u = sp[u][cur];

        diff /= 2;
        cur++;
    }

    if(u != v)
    {
        for(ll i = log n - 1; i >= 0; i--)
        {
            if(sp[u][i] == sp[v][i])
                continue;

            u = sp[u][i];
            v = sp[v][i];
        }

        u = sp[u][0];
    }

    return u;
}
