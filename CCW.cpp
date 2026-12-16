ll ccw(pll a, pll b, pll c)
{
    return (b.F - a.F) * (c.S - a.S) - 
    (b.S - a.S) * (c.F - a.F);
}
