// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_143695350)(void*, int, void*, void*, void*);
struct Object_143695350;
struct Object_143695350_1;
struct Object_143695350_1
{
    char _unk0x00[0x18];
    Object_143695350* p18;                  // 0x18
};
struct Object_143695350
{
    char _unk0x00[0x1F0];
    void* ap1F0[1];                         // 0x1F0
    char _unk0x1F8[0x30];
    Fn_143695350 ap228[1];                  // 0x228
};

// 0x0000000143695350
int sub_0000000143695350(Object_143695350_1* pArg1, void* pArg2, void* pArg3, void* pArg4, long long* pArg5)
{
    int nLocal1 = 0;
    do
    {
    } while (0);
    do
    {
    } while (0);
    Object_143695350* pLocal2 = pArg1->p18;
    int nLocal3 = pArg2 == pLocal2->ap1F0[1] ? 1 : 0;
    long long nLocal4 = (long long)pLocal2->ap228[nLocal3](pArg1, nLocal3, pArg3, pArg4, &nLocal1);
    *pArg5 = nLocal4;
    if (nLocal4 >= 0)
        return 0;
    switch (nLocal1)
    {
    case 81:
        *pArg5 = 0;
        return 0;
    case 0:
        return 55;
    }
    return nLocal1;
}
