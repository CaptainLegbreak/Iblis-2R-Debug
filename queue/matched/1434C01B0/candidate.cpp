// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1434C01B0;
struct Object_1434C01B0_1;
struct Object_1434C01B0
{
    char _unk0x00[0x8];
    Object_1434C01B0_1* p08;            // 0x08
    char _unk0x10[0x50];
    int n60;                            // 0x60
};
struct Object_1434C01B0_1
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};


// 0x00000001434C01B0
unsigned char sub_00000001434C01B0(Object_1434C01B0* pArg1, int nArg2, int nArg3)
{
    void* pLocal1;
    unsigned char nLocal2;
    if (nArg3 >= 0 && nArg3 < 32 && 1 << nArg3 & pArg1->n60 && (pLocal1 = &pArg1->p08, (char)((bool (*)(void*, int))pArg1->p08->p30)(pLocal1, nArg2)))
    {
        nLocal2 = 1;
    }
    else
    {
        nLocal2 = 0;
    }
    return (unsigned char)nLocal2;
}
