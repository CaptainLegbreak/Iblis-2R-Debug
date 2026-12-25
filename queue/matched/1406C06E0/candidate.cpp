// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* g_0000000149E8A008;   // 0x0000000149E8A008
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001406014D0(void*, void*, int, int);   // 0x00000001406014D0
// iblis: differs the caller takes 8 bytes
void StopByKey_140178AF0(void*);   // 0x0000000140601A30

// 0x00000001406C06E0
void* sub_00000001406C06E0(void* pArg1)
{
    if (g_0000000149E8A008)
    {
        StopByKey_140178AF0(g_0000000149E8A008);
        g_0000000149E8A008 = 0;
    }
    g_0000000149E8A008 = sub_00000001406014D0(sub_000000014033DC20(pArg1), 0, 0, 1);
    return g_0000000149E8A008;
}
