// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014033A950_Object;
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

extern char g_000000014AAE1D90[];   // 0x000000014AAE1D90
extern int g_000000014AAE1FDC;   // 0x000000014AAE1FDC
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950

// 0x0000000141591E70
void sub_0000000141591E70(int nArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, g_000000014AAE1D90);
    if (g_000000014AAE1FDC == 0)
    {
        if (nArg1 == 1)
            g_000000014AAE1FDC = nArg1;
    }
    else if (g_000000014AAE1FDC == 1)
    {
        if (nArg1 == 2)
            g_000000014AAE1FDC = nArg1;
    }
    else if (g_000000014AAE1FDC == 2 && (nArg1 == 0 || nArg1 == 1))
        g_000000014AAE1FDC = nArg1;
    sub_000000014033A950(&tLocal1);
}
