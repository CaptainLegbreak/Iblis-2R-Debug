// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(int);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
struct Object_1437315C0_2;
struct Object_143738DF0;
struct Object_143730B00;
struct Object_143730B00
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0xFF];
    int n114;                           // 0x114
    char _unk0x118[0x8];
};

extern char g_000000014B086650[];   // 0x000000014B086650
extern unsigned int g_000000014B086C20;   // 0x000000014B086C20
void sub_000000014372B4A0(unsigned char, unsigned char);   // 0x000000014372B4A0
void sub_000000014372DFF0();   // 0x000000014372DFF0
void sub_0000000143730CB0(void*, unsigned char);   // 0x0000000143730CB0
void sub_00000001437315C0(Object_1437315C0_2*);   // 0x00000001437315C0
void sub_0000000143738DF0(Object_143738DF0*, unsigned long long, unsigned int, unsigned int, unsigned int);   // 0x0000000143738DF0
void sub_0000000143A45037(void*, void*, void*, int);   // 0x0000000143A45037

// 0x0000000143730B00
void sub_0000000143730B00(unsigned long long nArg1, unsigned int nArg2, unsigned int nArg3)
{
    sub_0000000143738DF0((Object_143738DF0*)g_000000014B086650, nArg1, nArg2, 1, 8);
    Object_143730B00 tLocal1;
    sub_00000001437315C0((Object_1437315C0_2*)(&tLocal1));
    tLocal1.n10 = 4;
    tLocal1.n114 = 0;
    tLocal1.n114 = 10;
    void* pLocal2 = GetModuleHandleW(0);
    void* pLocal3 = GetCurrentProcess();
    sub_0000000143A45037(pLocal3, pLocal2, &tLocal1.n14, 256);
    sub_0000000143730CB0(&tLocal1, 0);
    if (nArg3 & 1)
    {
        sub_000000014372B4A0(0, 0);
    }
    if (nArg3 & 2)
    {
        sub_000000014372DFF0();
    }
    g_000000014B086C20 = nArg3;
}
