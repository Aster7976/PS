bool cmp(pll a, pll b)
{
    ll c = ccw(p[0], a, b);

    if(c == 0)
        return abs(a.F - p[0].F) + abs(a.S - p[0].S)
        < abs(b.F - p[0].F) + abs(b.S - p[0].S);

    return c > 0;
}

void hull()
{
    sort(p.begin(), p.end());
    sort(p.begin() + 1, p.end(), cmp);

    vector<pll> st;

    for(pll i : p)
    {
        while(st.size() >= 2 && ccw(st[st.size() - 2], st.back(), i) < 1)
            st.pop_back();
        st.push_back(i);
    }
}
