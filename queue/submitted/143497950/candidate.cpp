// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143497950;
struct Object_143497950
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

extern void* g_000000014B07A0A8;   // 0x000000014B07A0A8
char sub_00000001434976B0();   // 0x00000001434976B0
void* sub_0000000145343CA0(void*, void*);   // 0x0000000145343CA0

// 0x0000000143497950
void* sub_0000000143497950(void* pArg1)
{
    if (!sub_00000001434976B0())
    {
        return 0;
    }
    Object_143497950* pLocal1 = (Object_143497950*)sub_0000000145343CA0(g_000000014B07A0A8, pArg1);
    if (pLocal1)
    {
        return pLocal1->p08;
    }
    return 0;
}
