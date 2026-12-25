// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418D1440;
struct Object_1418CD380;
struct Object_1418CD380
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    int n10;                            // 0x10
    char _unk0x14[0xC];
};

extern Object_1418D1440 g_000000014ADD8FD0[];   // 0x000000014ADD8FD0

// 0x00000001418CD380
int sub_00000001418CD380(int nArg1, void* pArg2)
{
    ((Object_1418CD380*)g_000000014ADD8FD0)[nArg1].p00 = pArg2;
    ((Object_1418CD380*)g_000000014ADD8FD0)[nArg1].n10 = 1;
    return nArg1;
}
