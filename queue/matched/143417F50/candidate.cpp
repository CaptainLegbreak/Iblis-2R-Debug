// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef char (*Fn_143417F50)(void*, void*, bool);
struct Object_143417F50;
struct Object_143417F50_1;
struct Object_143417F50_1
{
    char _unk0x00[0x20];
    Fn_143417F50 p20;                       // 0x20
};
struct Object_143417F50
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    unsigned short* p30;                    // 0x30
    Object_143417F50_1* p38;                // 0x38
};

// 0x0000000143417F50
int sub_0000000143417F50(Object_143417F50* pArg1)
{
    if (pArg1->n28 >= pArg1->n2C && !pArg1->p38->p20(pArg1, pArg1->p10, true))
        return -1;
    int nLocal1 = pArg1->p30[pArg1->n28];
    ++pArg1->n28;
    int nLocal2 = nLocal1;
    if (((nLocal2 & 0xFFFFFC00) == 0xD800 ? 1 : 0) == 0)
        return nLocal2;
    if (pArg1->n28 >= pArg1->n2C && !pArg1->p38->p20(pArg1, pArg1->p10, true))
        return nLocal2;
    int nLocal3 = pArg1->p30[pArg1->n28];
    if (((nLocal3 & 0xFFFFFC00) == 0xDC00 ? 1 : 0) == 0)
        return nLocal2;
    int nLocal4 = (nLocal2 << 10) + nLocal3 - 0x35FDC00;
    ++pArg1->n28;
    return nLocal4;
}
