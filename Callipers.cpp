ll cr(pll a, pll b, pll c, pll d)
{
    return (b.F - a.F) * (d.S - c.S) - (b.S - a.S) * (d.F - c.F);
}

ll dist(pll a, pll b)
{
    return (a.F - b.F) * (a.F - b.F) + (a.S - b.S) * (a.S - b.S);
}

void cal()
{
    hull();
    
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
