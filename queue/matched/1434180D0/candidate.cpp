// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef char (*Fn_1434180D0)(void*, void*, int);
struct Object_1434180D0;
struct Object_1434180D0_1;
struct Object_1434180D0_1
{
    char _unk0x00[0x20];
    Fn_1434180D0 p20;                       // 0x20
};
struct Object_1434180D0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned short* p30;                    // 0x30
    Object_1434180D0_1* p38;                // 0x38
};

// 0x00000001434180D0
int sub_00000001434180D0(Object_1434180D0* pArg1)
{
    if (pArg1->n28 <= 0 && !pArg1->p38->p20(pArg1, pArg1->p20, 0))
        return -1;
    --pArg1->n28;
    int nLocal1 = pArg1->p30[pArg1->n28];
    if (((nLocal1 & 0xFFFFFC00) == 0xDC00 ? 1 : 0) == 0)
        return nLocal1;
    if (pArg1->n28 <= 0 && !pArg1->p38->p20(pArg1, pArg1->p20, 0))
        return nLocal1;
    int nLocal2 = pArg1->p30[pArg1->n28 - 1];
    if (((nLocal2 & 0xFFFFFC00) == 0xD800 ? 1 : 0) == 0)
        return nLocal1;
    int nLocal3 = (nLocal2 << 10) + nLocal1 - 0x35FDC00;
    --pArg1->n28;
    return nLocal3;
}
