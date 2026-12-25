// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F68FF0;
struct Object_143F68FF0_1;
struct Object_143F68FF0_1
{
    char _unk0x00[0xC5C];
    unsigned char nC5C;                     // 0xC5C
    char _unk0xC5D[0x3];
    int nC60;                               // 0xC60
    unsigned char nC64;                     // 0xC64
    char _unk0xC65[0x13];
    int nC78;                               // 0xC78
};
struct Object_143F68FF0
{
    int* p00;                               // 0x00
    int* p08;                               // 0x08
    int* p10;                               // 0x10
    Object_143F68FF0_1* p18;                // 0x18
    int* p20;                               // 0x20
    int* p28;                               // 0x28
    int* p30;                               // 0x30
    int* p38;                               // 0x38
};

// 0x0000000143F68FF0
void sub_0000000143F68FF0(Object_143F68FF0* pArg1)
{
    *pArg1->p00 = *pArg1->p08;
    if (*pArg1->p10 > 0)
    {
        ++*pArg1->p00;
        --*pArg1->p10;
    }
    if (pArg1->p18->nC5C)
    {
        if (*pArg1->p20 == 1)
            *pArg1->p28 = (*pArg1->p30 - pArg1->p18->nC60) / 2 - *pArg1->p00 * (*pArg1->p38 + pArg1->p18->nC78);
        else
            *pArg1->p28 = (*pArg1->p30 + pArg1->p18->nC60) / 2;
        return;
    }
    if (*pArg1->p20 == 2 && !pArg1->p18->nC64)
    {
        *pArg1->p28 = *pArg1->p30 + pArg1->p18->nC78 - *pArg1->p00 * (*pArg1->p38 + pArg1->p18->nC78);
        return;
    }
    *pArg1->p28 = 0;
}
