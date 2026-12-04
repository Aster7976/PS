ll n;
vector<ll> v(n);
vector<vector<ll>> seg(n);

void init(ll cur, ll st, ll en)
{
    if(st == en)
    {
        seg[cur].push_back(v[st]);
        return;
    }

    ll m = (st + en) / 2;
    init(cur * 2, st, m);
    init(cur * 2 + 1, m + 1, en);

    vector<ll> l = seg[cur * 2];
    vector<ll> r = seg[cur * 2 + 1];
    seg[cur].resize(l.size() + r.size()); 
    merge(l.begin(), l.end(), r.begin(), r.end(), seg[cur].begin());
}

ll query(ll cur, ll st, ll en, ll l, ll r, ll val)
{
    if(r < st || en < l)
        return 0;

    if(l <= st && en <= r)
        return seg[cur].end() - upper_bound(seg[cur].begin(), seg[cur].end(), val);

    ll m = (st + en) / 2;
    ll lseg = query(cur * 2, st, m, l, r, val);
    ll rseg = query(cur * 2 + 1, m + 1, en, l, r, val);
    return lseg + rseg;
}
