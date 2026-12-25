// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434979A0;
struct Object_1434979A0
{
    void* p00;                          // 0x00
};

extern void* g_000000014B07A0A8;   // 0x000000014B07A0A8
char sub_00000001434976B0();   // 0x00000001434976B0
void* sub_0000000145343CA0(void*, void*);   // 0x0000000145343CA0

// 0x00000001434979A0
void* sub_00000001434979A0(void* pArg1)
{
    if (!sub_00000001434976B0())
    {
        return 0;
    }
    Object_1434979A0* pLocal1 = (Object_1434979A0*)sub_0000000145343CA0(g_000000014B07A0A8, pArg1);
    if (pLocal1)
    {
        return pLocal1->p00;
    }
    return 0;
}
