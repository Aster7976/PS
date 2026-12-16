void hull()
{
    ll n;
    vector<pll> h;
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
