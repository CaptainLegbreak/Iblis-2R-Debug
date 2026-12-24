// The value 0x1409EE990 returns, or the override at 0x14246E754 when the flag at 0x1434401C7 is set.

float sub_000000014197C020();   // 0x000000014197C020
extern bool g_000000014AAE1D77;   // 0x000000014AAE1D77
extern float g_0000000149A10498;   // 0x0000000149A10498

// 0x000000014158F560
float sub_000000014158F560()
{
    float fValue = sub_000000014197C020();
    if (g_000000014AAE1D77)
    {
        fValue = g_0000000149A10498;
    }

    return fValue;
}
