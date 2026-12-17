ll ccw(pll a, pll b, pll c)
{
    return (b.F - a.F) * (c.S - a.S) - (b.S - a.S) * (c.F - a.F);
}

ll cr(pll a, pll b, pll c, pll d)
{
    return (b.F - a.F) * (d.S - c.S) - (b.S - a.S) * (d.F - c.F);
}

ll dist(pll a, pll b)
{
    return (a.F - b.F) * (a.F - b.F) + (a.S - b.S) * (a.S - b.S);
}

vector<pll> h;

void hull()
{
    ll n;
    vector<pll> p(n);

    sort(p.begin(), p.end());

    for(ll rep = 0; rep < 2; rep++)
    {
        ll base = h.size();

        for(pll i : p)
        {
            while(h.size() >= base + 2 && 
            ccw(h[h.size() - 2], h.back(), i) <= 0)
                h.pop_back();

            h.push_back(i);
        }

        h.pop_back();
        reverse(p.begin(), p.end());
    }
}

void cal()
{
    ll sz = h.size();
    ll ans = 0;
    ll j = 1;

    for(ll i = 0; i < sz; i++)
    {
        while(cr(h[i], h[(i + 1) % sz], h[j], h[(j + 1) % sz]) > 0)
            j = (j + 1) % sz;

        ans = max(ans, dist(h[i], h[j]));
        ans = max(ans, dist(h[(i + 1) % sz], h[j]));
    }
}
