// iblis: lang:c


extern int g_000000014841F930;   // 0x000000014841F930

extern int g_000000014841B8E0[];   // 0x000000014841B8E0

// 0x0000000143BBC060
unsigned char sub_0000000143BBC060(float fArg1)
{
    if (!(fArg1 > 0.000122070312f))
    {
        fArg1 = 0.000122070312f;
    }
    if (fArg1 > 0.99999994f)
    {
        fArg1 = 0.99999994f;
    }
    float fLocal1 = fArg1;
    unsigned int nLocal2 = g_000000014841B8E0[(unsigned int)(*(int*)&fLocal1 - g_000000014841F930) >> 20];
    int nLocal3 = nLocal2 >> 16 << 9;
    int nLocal4 = nLocal2 & 0xFFFF;
    int nLocal5 = (unsigned int)(*(int*)&fLocal1) >> 12 & 255;
    return (unsigned char)((unsigned int)(nLocal3 + nLocal4 * nLocal5) >> 16);
}
